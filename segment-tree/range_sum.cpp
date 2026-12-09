#include <iostream>
#include <vector>

class SegmentTree {
    std::vector<int> tree;

    void build(const std::vector<int>& values, int node, int left, int right) {
        if (left == right) {
            tree[node] = values[left];
            return;
        }

        int middle = left + (right - left) / 2;
        build(values, node * 2, left, middle);
        build(values, node * 2 + 1, middle + 1, right);
        tree[node] = tree[node * 2] + tree[node * 2 + 1];
    }

    int query(int node, int left, int right, int queryLeft, int queryRight) const {
        if (queryRight < left || right < queryLeft) {
            return 0;
        }
        if (queryLeft <= left && right <= queryRight) {
            return tree[node];
        }

        int middle = left + (right - left) / 2;
        return query(node * 2, left, middle, queryLeft, queryRight)
             + query(node * 2 + 1, middle + 1, right, queryLeft, queryRight);
    }

public:
    explicit SegmentTree(const std::vector<int>& values)
        : tree(values.size() * 4) {
        build(values, 1, 0, static_cast<int>(values.size()) - 1);
    }

    int rangeSum(int left, int right) const {
        return query(1, 0, static_cast<int>(tree.size() / 4) - 1, left, right);
    }
};

int main() {
    std::vector<int> values = {1, 3, 5, 7, 9, 11};
    SegmentTree tree(values);
    std::cout << tree.rangeSum(1, 3) << '\n';
}

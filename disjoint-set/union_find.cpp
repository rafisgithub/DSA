#include <iostream>
#include <numeric>
#include <vector>

class DisjointSet {
    std::vector<int> parent;
    std::vector<int> rank;

public:
    explicit DisjointSet(int size) : parent(size), rank(size, 0) {
        std::iota(parent.begin(), parent.end(), 0);
    }

    int find(int value) {
        if (parent[value] != value) {
            parent[value] = find(parent[value]);
        }
        return parent[value];
    }

    void unite(int first, int second) {
        int firstRoot = find(first);
        int secondRoot = find(second);

        if (firstRoot == secondRoot) {
            return;
        }
        if (rank[firstRoot] < rank[secondRoot]) {
            std::swap(firstRoot, secondRoot);
        }
        parent[secondRoot] = firstRoot;
        if (rank[firstRoot] == rank[secondRoot]) {
            ++rank[firstRoot];
        }
    }
};

int main() {
    DisjointSet sets(5);
    sets.unite(0, 2);
    sets.unite(2, 4);

    std::cout << std::boolalpha
              << (sets.find(0) == sets.find(4)) << '\n'
              << (sets.find(0) == sets.find(3)) << '\n';
}

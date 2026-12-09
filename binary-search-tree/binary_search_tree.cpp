#include <iostream>

long long tree[100000];
long long maximumIndex = 0;

void insert(long long value) {
    long long index = 0;
    while (true) {
        if (tree[index] == 0) {
            tree[index] = value;
            maximumIndex = std::max(maximumIndex, index);
            return;
        }
        if (tree[index] > value) {
            index = 2 * index + 1;
        } else {
            index = 2 * index + 2;
        }
    }
}

long long search(long long value) {
    long long index = 0;
    while (index <= maximumIndex) {
        if (tree[index] == value) {
            return index;
        }
        index = tree[index] > value ? 2 * index + 1 : 2 * index + 2;
    }
    return -1;
}

int main() {
    insert(10);
    insert(5);
    insert(15);

    long long value;
    std::cout << "Enter a value to search: ";
    std::cin >> value;

    const long long result = search(value);
    if (result == -1) {
        std::cout << "Item is not found.\n";
    } else {
        std::cout << "Item is found at index " << result << '\n';
    }
}

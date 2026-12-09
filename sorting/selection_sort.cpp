#include <iostream>

int main() {
    int size;
    std::cin >> size;

    int array[size];
    for (int i = 0; i < size; ++i) {
        std::cin >> array[i];
    }

    for (int i = 0; i < size - 1; ++i) {
        for (int j = i + 1; j < size; ++j) {
            if (array[j] < array[i]) {
                std::swap(array[i], array[j]);
            }
        }
    }

    for (int value : array) {
        std::cout << value << ' ';
    }
    std::cout << '\n';
    return 0;
}

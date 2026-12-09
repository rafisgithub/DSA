#include <iostream>

int main() {
    int size;
    std::cout << "Enter array size:\n";
    std::cin >> size;

    long long array[size];
    std::cout << "Enter " << size << " elements:\n";
    for (int i = 0; i < size; ++i) {
        std::cin >> array[i];
    }

    for (int pass = 1; pass < size; ++pass) {
        for (int i = 0; i < size - pass; ++i) {
            if (array[i] > array[i + 1]) {
                std::swap(array[i], array[i + 1]);
            }
        }
    }

    for (int i = 0; i < size; ++i) {
        std::cout << array[i] << ' ';
    }
    std::cout << '\n';
    return 0;
}

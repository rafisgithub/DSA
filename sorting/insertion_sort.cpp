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

    for (int i = 1; i < size; ++i) {
        const long long key = array[i];
        int j = i - 1;
        while (j >= 0 && array[j] > key) {
            array[j + 1] = array[j];
            --j;
        }
        array[j + 1] = key;
    }

    for (int i = 0; i < size; ++i) {
        std::cout << array[i] << ' ';
    }
    std::cout << '\n';
    return 0;
}

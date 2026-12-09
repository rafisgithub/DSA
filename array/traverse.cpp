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

    for (int i = 0; i < size; ++i) {
        std::cout << array[i] << ' ';
    }
    std::cout << '\n';
    return 0;
}

#include <iostream>

int main() {
    int size;
    std::cout << "Enter array size:\n";
    std::cin >> size;

    long long array[size + 1];
    std::cout << "Enter " << size << " elements:\n";
    for (int i = 0; i < size; ++i) {
        std::cin >> array[i];
    }

    long long insertedItem;
    int location;
    std::cout << "Enter element to insert:\n";
    std::cin >> insertedItem;
    std::cout << "Enter insertion index:\n";
    std::cin >> location;

    if (location < 0 || location > size) {
        std::cout << "Invalid index.\n";
        return 1;
    }

    for (int i = size; i > location; --i) {
        array[i] = array[i - 1];
    }
    array[location] = insertedItem;

    for (int i = 0; i <= size; ++i) {
        std::cout << array[i] << ' ';
    }
    std::cout << '\n';
    return 0;
}

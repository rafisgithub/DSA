#include <iostream>

int main() {
    int arraySize;
    std::cin >> arraySize;

    int array[arraySize];
    for (int i = 0; i < arraySize; ++i) {
        std::cin >> array[i];
    }

    int searchingItem;
    std::cin >> searchingItem;

    for (int i = 0; i < arraySize; ++i) {
        if (searchingItem == array[i]) {
            std::cout << searchingItem << " is found at index " << i << '\n';
            return 0;
        }
    }

    std::cout << searchingItem << " is not found!\n";
    return 0;
}

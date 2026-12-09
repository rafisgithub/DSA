#include <iostream>

int main() {
    int arraySize;
    std::cout << "Enter array size: ";
    std::cin >> arraySize;

    long long array[arraySize];
    std::cout << "Enter array elements: ";
    for (int i = 0; i < arraySize; ++i) {
        std::cin >> array[i];
    }

    long long searchingElement;
    std::cout << "Enter searching element: ";
    std::cin >> searchingElement;

    int left = 0;
    int right = arraySize - 1;
    while (left <= right) {
        const int middle = left + (right - left) / 2;
        if (array[middle] == searchingElement) {
            std::cout << "Element is found at index " << middle << '\n';
            return 0;
        }
        if (array[middle] > searchingElement) {
            right = middle - 1;
        } else {
            left = middle + 1;
        }
    }

    std::cout << "Element is not found!\n";
    return 0;
}

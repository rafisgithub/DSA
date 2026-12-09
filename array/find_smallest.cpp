#include <iostream>

int main() {
    int arraySize;
    std::cout << "Enter array size:\n";
    std::cin >> arraySize;

    int array[arraySize];
    std::cout << "Enter " << arraySize << " elements:\n";
    for (int i = 0; i < arraySize; ++i) {
        std::cin >> array[i];
    }

    int smallest = array[0];
    for (int i = 1; i < arraySize; ++i) {
        smallest = std::min(smallest, array[i]);
    }

    std::cout << smallest << '\n';
    return 0;
}

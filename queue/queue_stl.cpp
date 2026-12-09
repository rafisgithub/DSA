#include <iostream>
#include <queue>

int main() {
    std::queue<int> queue;
    int option;

    while (true) {
        std::cout << "1) Enqueue\n2) Dequeue\n3) Front\n4) Display\n0) Exit\n";
        if (!(std::cin >> option) || option == 0) {
            break;
        }

        if (option == 1) {
            int value;
            std::cin >> value;
            queue.push(value);
        } else if (option == 2) {
            if (queue.empty()) {
                std::cout << "Queue is empty.\n";
            } else {
                std::cout << "Removed: " << queue.front() << '\n';
                queue.pop();
            }
        } else if (option == 3) {
            if (queue.empty()) {
                std::cout << "Queue is empty.\n";
            } else {
                std::cout << "Front: " << queue.front() << '\n';
            }
        } else if (option == 4) {
            std::queue<int> copy = queue;
            while (!copy.empty()) {
                std::cout << copy.front() << ' ';
                copy.pop();
            }
            std::cout << '\n';
        } else {
            std::cout << "Invalid option.\n";
        }
    }
}

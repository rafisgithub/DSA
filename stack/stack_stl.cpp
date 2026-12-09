#include <iostream>
#include <stack>

int main() {
    std::stack<int> stack;
    int option;

    while (true) {
        std::cout << "1) Push\n2) Pop\n3) Peek\n4) Display\n0) Exit\n";
        if (!(std::cin >> option)) {
            break;
        }

        if (option == 0) {
            break;
        }
        if (option == 1) {
            int value;
            std::cin >> value;
            stack.push(value);
        } else if (option == 2) {
            if (stack.empty()) {
                std::cout << "Stack is empty.\n";
            } else {
                std::cout << "Popped: " << stack.top() << '\n';
                stack.pop();
            }
        } else if (option == 3) {
            std::cout << (stack.empty() ? "Stack is empty.\n" : "Top: " + std::to_string(stack.top()) + "\n");
        } else if (option == 4) {
            std::stack<int> copy = stack;
            while (!copy.empty()) {
                std::cout << copy.top() << ' ';
                copy.pop();
            }
            std::cout << '\n';
        } else {
            std::cout << "Invalid option.\n";
        }
    }
}

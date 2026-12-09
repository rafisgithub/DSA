#include <iostream>
#include <stack>
#include <string>

int postfixEvaluation(const std::string& expression) {
    std::stack<int> values;

    for (char token : expression) {
        if (token >= '0' && token <= '9') {
            values.push(token - '0');
        } else {
            if (values.size() < 2) {
                throw std::invalid_argument("Invalid postfix expression");
            }

            const int right = values.top();
            values.pop();
            const int left = values.top();
            values.pop();

            switch (token) {
                case '+': values.push(left + right); break;
                case '-': values.push(left - right); break;
                case '*': values.push(left * right); break;
                case '/': values.push(left / right); break;
                default: throw std::invalid_argument("Unsupported operator");
            }
        }
    }

    if (values.size() != 1) {
        throw std::invalid_argument("Invalid postfix expression");
    }
    return values.top();
}

int main() {
    std::string expression;
    std::cout << "Enter a postfix expression:\n";
    std::cin >> expression;

    try {
        std::cout << "Result: " << postfixEvaluation(expression) << '\n';
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
    return 0;
}

#include <iostream>

int main() {
    int a;
    int b;
    char op;

    // 1. Ask for and read a, op and b, for example: 6 / 3
    std::cout << "Enter num1: ";
    std::cin >> a;
    std::cout << "Enter operator: + or - or * or / ";
    std::cin >> op;
    std::cout << "Enter num2: ";
    std::cin >> b;
    // 2. If op is '+', print a + b
    if (op == '+') {
        std::cout << a << op << b << "=" << a + b << std::endl;
    }
        
    // 3. Else if op is '-', ...
    else if (op == '-') {
        std::cout << a << op << b << "=" << a - b << std::endl;
    }
        
    // 4. Else if op is '*', ...
    else if (op == '*') { 
        std::cout << a << op << b << "=" << a * b << std::endl;
    }

    // 5. Else if op is '/', check whether b is 0 before dividing
    else if (op == '/') {
        if (b==0) {
            std::cerr << "Error: division by zero!" << std::endl;
            return 1;
        }
        else{
            std::cout << a << op << b << "=" << a / b << std::endl;
        }
    }

    // 6. Else, print an error message for an unknown operator
    else {
        std::cerr << "Unknown operator" << std::endl;
        return 1;
    }

    return 0;
}
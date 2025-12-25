#include <iostream>

using namespace std;

int main() {
    char operation;
    float num1, num2;

    cout << "======================================" << endl;
    cout << "    CODSOFT TASK 2: CALCULATOR        " << endl;
    cout << "======================================" << endl;

    // 1. Ask the user for an operator
    cout << "Enter an operator (+, -, *, /): ";
    cin >> operation;

    // 2. Ask the user for two numbers
    cout << "Enter two numbers: " << endl;
    cin >> num1 >> num2;

    cout << "--------------------------------------" << endl;

    // 3. Perform the calculation based on the operator
    switch (operation) {
        case '+':
            cout << "Result: " << num1 << " + " << num2 << " = " << num1 + num2 << endl;
            break;

        case '-':
            cout << "Result: " << num1 << " - " << num2 << " = " << num1 - num2 << endl;
            break;

        case '*':
            cout << "Result: " << num1 << " * " << num2 << " = " << num1 * num2 << endl;
            break;

        case '/':
            // Check for division by zero
            if (num2 != 0)
                cout << "Result: " << num1 << " / " << num2 << " = " << num1 / num2 << endl;
            else
                cout << "Error! Division by zero is not allowed." << endl;
            break;

        default:
            // Handle invalid operators
            cout << "Error! Invalid operator. Please use +, -, *, or /." << endl;
            break;
    }

    cout << "======================================" << endl;

    return 0;
}
//Task 4 — Calculator (Task4_calculator.cpp)
//Scenario. The Mathematics Society wants a calculator that keeps running until the user quits.
//Draw Flowchart F4 for divide first. Then write:
//void showMenu(), which prints the menu lines and the choice prompt.
//void readNumbers(double& a, double& b), which asks for and reads two numbers.
//double multiply(double a, double b).
//bool divide(double a, double b, double& result), which returns false when b is 0, and otherwise puts a / b in result and returns true.
//main, which only loops and calls functions, so keep the arithmetic out of it. For any choice other than 1 to 3, print Invalid choice.
#include <iostream>
using namespace std;

void showMenu() {
    cout << "Calculator Menu:" << endl;
    cout << "1. Multiply" << endl;
    cout << "2. Divide" << endl;
    cout << "3. Quit" << endl;
    cout << "Enter your choice (1-3): ";
}

void readNumbers(double& a, double& b) {
    cout << "Enter two numbers: ";
    cin >> a >> b;
}

double multiply(double a, double b) {
    return a * b;
}

bool divide(double a, double b, double& result) {
    if (b == 0) {
        return false;
    } else {
        result = a / b;
        return true;
    }
}

int main() {
    int choice;
    double num1, num2, result;

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                readNumbers(num1, num2);
                result = multiply(num1, num2);
                cout << "Result: " << result << endl;
                break;
            case 2:
                readNumbers(num1, num2);
                if (divide(num1, num2, result)) {
                    cout << "Result: " << result << endl;
                } else {
                    cout << "Cannot divide by zero." << endl;
                }
                break;
            default:
                cout << "Goodbye!" << endl;
        }
    } while (choice != 3);

    return 0;
}
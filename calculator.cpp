#include <iostream>
using namespace std;

int main() {
    double a, b, answer;
    int operation;

    cout << "Enter the value of a: ";
    cin >> a;

    cout << "Enter the value of b: ";
    cin >> b;

    cout << "Choose operation (1 = add, 2 = subtract, 3 = multiply, 4 = divide): ";
    cin >> operation;

    if (operation == 1)
        answer = a + b;
    else if (operation == 2)
        answer = a - b;
    else if (operation == 3)
        answer = a * b;
    else if (operation == 4) {
        if (b == 0) {
            cout << "Error: Cannot divide by zero." << endl;
        }
        answer = a / b;
    }
    else {
        cout << "Invalid operation." << endl;
    }

    cout << "Result = " << answer << endl;
}
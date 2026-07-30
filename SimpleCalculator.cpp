// C++ Simple Calculator
#include <iostream>
using namespace std;

// Menu
void menu() {
    cout << "1 - Sum (+)\n";
    cout << "2 - Division (/)\n";
    cout << "3 - Multiply (*)\n";
    cout << "4 - Difference (-)\n";
    cout << "5 - Exit\n";
}

// Calculator
void calc(double num1, double num2, int choice) {

    switch (choice) {

    case 1:
        cout << "Sum = " << num1 + num2 << endl;
        break;

    case 2:
        if (num2 == 0)
            cout << "Error! Division by zero." << endl;
        else
            cout << "Division = " << num1 / num2 << endl;
        break;

    case 3:
        cout << "Multiply = " << num1 * num2 << endl;
        break;

    case 4:
        cout << "Difference = " << num1 - num2 << endl;
        break;

    default:
        cout << "Invalid Choice!" << endl;
    }
}

int main() {

    int choice;

    cout << "========================================\n";
    cout << "         Simple Calculator\n";
    cout << "         Made By Darwin\n";
    cout << "========================================\n";

    while (true) {

        menu();

        cout << "Enter Your Choice: ";
        cin >> choice;

        if (choice == 5) {
            cout << "\nSee You Again ❤️\n";
            break;
        }

        double n1, n2;

        cout << "Enter Number 1: ";
        cin >> n1;

        cout << "Enter Number 2: ";
        cin >> n2;

        calc(n1, n2, choice);

        cout << endl;
    }

    return 0;
}

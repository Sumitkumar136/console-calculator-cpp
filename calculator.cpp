#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include <cmath>
#include <sstream>
#include <iomanip>

using namespace std;

// Function to get valid number
double getNumber() {
    double num;

    while (true) {
        cin >> num;

        if (cin.fail()) {
            cout << "Invalid input! Enter a valid number: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        } 
        else {
            return num;
        }
    }
}

// Function to display menu
void showMenu() {
    cout << "\n=================================\n";
    cout << "        C++ CALCULATOR\n";
    cout << "=================================\n";

    cout << "1. Addition\n";
    cout << "2. Subtraction\n";
    cout << "3. Multiplication\n";
    cout << "4. Division\n";
    cout << "5. Power\n";
    cout << "6. Square Root\n";
    cout << "7. Show History\n";
    cout << "8. Exit\n";

    cout << "Choose an option: ";
}

// Calculation functions
double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

double power(double a, double b) {
    return pow(a, b);
}

double squareRoot(double a) {
    return sqrt(a);
}

// Format numbers cleanly
string formatNumber(double num) {

    stringstream ss;

    if (num == (int)num)
        ss << (int)num;
    else {
        ss << fixed << setprecision(2) << num;
    }

    return ss.str();
}

int main() {

    vector<string> history;
    int choice;

    cout << "\nWelcome to the Advanced C++ Calculator!\n";

    while (true) {

        showMenu();
        cin >> choice;

        if (cin.fail()) {
            cout << "Invalid choice!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        double num1, num2, result;
        string record;

        switch (choice) {

        case 1:
            cout << "Enter first number: ";
            num1 = getNumber();

            cout << "Enter second number: ";
            num2 = getNumber();

            result = add(num1, num2);

            cout << "Result = " << result << endl;

            record = formatNumber(num1) + " + " + formatNumber(num2) + " = " + formatNumber(result);
            history.push_back(record);

            break;

        case 2:
            cout << "Enter first number: ";
            num1 = getNumber();

            cout << "Enter second number: ";
            num2 = getNumber();

            result = subtract(num1, num2);

            cout << "Result = " << result << endl;

            record = formatNumber(num1) + " - " + formatNumber(num2) + " = " + formatNumber(result);
            history.push_back(record);

            break;

        case 3:
            cout << "Enter first number: ";
            num1 = getNumber();

            cout << "Enter second number: ";
            num2 = getNumber();

            result = multiply(num1, num2);

            cout << "Result = " << result << endl;

            record = formatNumber(num1) + " * " + formatNumber(num2) + " = " + formatNumber(result);
            history.push_back(record);

            break;

        case 4:
            cout << "Enter first number: ";
            num1 = getNumber();

            cout << "Enter second number: ";
            num2 = getNumber();

            if (num2 == 0) {
                cout << "Error: Division by zero not allowed!\n";
            }
            else {
                result = divide(num1, num2);

                cout << "Result = " << result << endl;

                record = formatNumber(num1) + " / " + formatNumber(num2) + " = " + formatNumber(result);
                history.push_back(record);
            }

            break;

        case 5:
            cout << "Enter base number: ";
            num1 = getNumber();

            cout << "Enter power: ";
            num2 = getNumber();

            result = power(num1, num2);

            cout << "Result = " << result << endl;

            record = formatNumber(num1) + " ^ " + formatNumber(num2) + " = " + formatNumber(result);
            history.push_back(record);

            break;

        case 6:
            cout << "Enter number: ";
            num1 = getNumber();

            if (num1 < 0) {
                cout << "Square root of negative number not allowed!\n";
            }
            else {
                result = squareRoot(num1);

                cout << "Result = " << result << endl;

                record = "sqrt(" + formatNumber(num1) + ") = " + formatNumber(result);
                history.push_back(record);
            }

            break;

        case 7:

            cout << "\n=================================\n";
            cout << "        CALCULATION HISTORY\n";
            cout << "=================================\n";

            if (history.empty()) {
                cout << "No calculations yet.\n";
            }
            else {
                for (string h : history) {
                    cout << h << endl;
                }
            }

            cout << "=================================\n";

            break;

        case 8:
            cout << "\nThank you for using the calculator!\n";
            return 0;

        default:
            cout << "Invalid option! Please try again.\n";
        }
    }
}
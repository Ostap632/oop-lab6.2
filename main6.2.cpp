#include "octal6.2.h"
#include <iostream>

using namespace std;

int main() {
    try {
        Octal a, b;

        cout << "Enter first octal number (digits 0-7): ";
        cin >> a;

        cout << "Enter second octal number (digits 0-7): ";
        cin >> b;

        cout << "Arithmetic Operations" << endl;
        cout << "A + B = " << (a + b) << endl;

        try {
            cout << "A - B = " << (a - b) << endl;
        }
        catch (const exception& e) {
            cout << "A - B Error: " << e.what() << endl;
        }

        cout << "A * B = " << (a * b) << endl;

        try {
            cout << "A / B = " << (a / b) << endl;
            cout << "A % B = " << (a % b) << endl;
        }
        catch (const exception& e) {
            cout << "Division Error: " << e.what() << endl;
        }

        cout << "--- Comparison Operations ---" << endl;
        cout << "A == B: " << (a == b ? "True" : "False") << endl;
        cout << "A != B: " << (a != b ? "True" : "False") << endl;
        cout << "A > B:  " << (a > b ? "True" : "False") << endl;
        cout << "A < B:  " << (a < b ? "True" : "False") << endl;
        cout << "A >= B: " << (a >= b ? "True" : "False") << endl;
        cout << "A <= B: " << (a <= b ? "True" : "False") << endl;

        cout << "Testing push_back" << endl;
        int digit;
        cout << "Enter a single octal digit to push to A: ";
        cin >> digit;
        try {
            a.push_back(static_cast<unsigned char>(digit));
            cout << "New A: " << a << endl;
        }
        catch (const exception& e) {
            cout << "Push Error: " << e.what() << endl;
        }

    }
    catch (const exception& e) {
        cerr << "Fatal Error: " << e.what() << endl;
    }

    return 0;
}
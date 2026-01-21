#include <iostream>
using namespace std;

int main() {
    int password = 12345;
    int attempt;

    cout << "Enter password: ";
    cin >> attempt;

    while (attempt != password) {
        cout << "Incorrect. Try again: ";
        cin >> attempt;
    }

    cout << "Access granted" << endl;
    return 0;
}

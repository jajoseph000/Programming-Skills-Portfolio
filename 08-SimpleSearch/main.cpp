#include <iostream>
#include <string>
using namespace std;

int main() {
    string names[6] = {"Jake", "Zac", "Ian", "Ron", "Sam", "Dave"};
    string search = "Sam";
    bool found = false;

    for (int i = 0; i < 6; i++) {
        if (names[i] == search) {
            found = true;
            break;
        }
    }

    if (found) {
        cout << "Sam found" << endl;
    } else {
        cout << "Sam not found" << endl;
    }

    return 0;
}

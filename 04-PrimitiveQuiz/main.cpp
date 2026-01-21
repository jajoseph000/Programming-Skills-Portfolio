#include <iostream>
#include <string>
using namespace std;

int main() {
    string answer;

    cout << "What is the capital of France? ";
    getline(cin, answer);

    if (answer == "Paris") {
        cout << "Correct!" << endl;
    } else {
        cout << "Wrong answer." << endl;
    }

    return 0;
}

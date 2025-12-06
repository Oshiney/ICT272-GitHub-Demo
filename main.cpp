#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    double mark1, mark2, mark3;

    cout << "=== ICT272 GitHub Demo Program ===" << endl;
    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter mark 1: ";
    cin >> mark1;

    cout << "Enter mark 2: ";
    cin >> mark2;

    cout << "Enter mark 3: ";
    cin >> mark3;

    double average = (mark1 + mark2 + mark3) / 3.0;

    cout << "\nHello, " << name << "!" << endl;
    cout << "Your average mark is: " << average << endl;

    if (average >= 50) {
        cout << "Result: PASS 🎉" << endl;
    } else {
        cout << "Result: FAIL 😢" << endl;
    }

    return 0;
}

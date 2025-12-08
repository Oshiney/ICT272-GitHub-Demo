// Second update for Task 5
// ICT272 GitHub activity demo program

#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    double mark1, mark2, mark3;

    cout << "=== ICT272 GitHub Demo Program ===" << endl;

    // Task 5 new line
    cout << "This is my second update for the GitHub activity." << endl;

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

    // Updated in Task 4
    if (average >= 50) {
        cout << "Result: PASS - Well done!" << endl;
    } else {
        cout << "Result: FAIL - Please try again." << endl;
    }

    // Task 5 new line at the end
    cout << "Thank you for using the program!" << endl;

    return 0;
}

```cpp
// Week 1 - Day 3
// Input and Output in C++

#include <iostream>
#include <string>
using namespace std;

int main() {

    string name;
    int age;
    double num1, num2;

    // Getting User Input
    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter your age: ";
    cin >> age;

    // Displaying Output
    cout << "\nStudent Information" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;

    // Arithmetic Operations
    cout << "\nEnter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    cout << "\nArithmetic Results" << endl;
    cout << "Addition: " << num1 + num2 << endl;
    cout << "Subtraction: " << num1 - num2 << endl;
    cout << "Multiplication: " << num1 * num2 << endl;

    if (num2 != 0) {
        cout << "Division: " << num1 / num2 << endl;
    }
    else {
        cout << "Division is not possible." << endl;
    }

    return 0;
}
```

```cpp
// Week 1 - Day 3
// Variables in C++

#include <iostream>
using namespace std;

int main() {

    // Variable Declaration
    string name = "Yaswanth";
    int age = 19;
    float percentage = 89.5;

    // Display Variables
    cout << "Student Details" << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Percentage: " << percentage << endl;

    // Updating Variables
    age = 20;
    cout << "\nUpdated Age: " << age << endl;

    // Multiple Variable Assignment
    int a = 10, b = 20, c = 30;

    cout << "\nMultiple Assignment" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;

    // Swapping Variables
    int temp = a;
    a = b;
    b = temp;

    cout << "\nAfter Swapping" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}
```

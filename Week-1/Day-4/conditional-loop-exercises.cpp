```cpp
// Week 1 - Day 4
// Conditional Statements and Loops

#include <iostream>
using namespace std;

int main() {

    // Exercise 1: Check whether a number is positive, negative or zero
    int num;

    cout << "Exercise 1: Positive, Negative or Zero" << endl;
    cout << "Enter a number: ";
    cin >> num;

    if (num > 0)
        cout << "Positive number" << endl;
    else if (num < 0)
        cout << "Negative number" << endl;
    else
        cout << "Zero" << endl;


    // Exercise 2: Check whether a number is even or odd
    cout << "\nExercise 2: Even or Odd" << endl;
    cout << "Enter a number: ";
    cin >> num;

    if (num % 2 == 0)
        cout << "Even number" << endl;
    else
        cout << "Odd number" << endl;


    // Exercise 3: Find the largest of three numbers
    int a, b, c;

    cout << "\nExercise 3: Largest of Three Numbers" << endl;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    if (a >= b && a >= c)
        cout << "Largest: " << a << endl;
    else if (b >= a && b >= c)
        cout << "Largest: " << b << endl;
    else
        cout << "Largest: " << c << endl;


    // Exercise 4: Print multiplication table
    cout << "\nExercise 4: Multiplication Table" << endl;
    cout << "Enter a number: ";
    cin >> num;

    for (int i = 1; i <= 10; i++) {
        cout << num << " x " << i << " = " << num * i << endl;
    }


    // Exercise 5: Find the sum of numbers from 1 to N
    int n, sum = 0;

    cout << "\nExercise 5: Sum of Natural Numbers" << endl;
    cout << "Enter a positive number: ";
    cin >> n;

    if (n < 1) {
        cout << "Please enter a positive number." << endl;
    }
    else {
        int i = 1;

        while (i <= n) {
            sum += i;
            i++;
        }

        cout << "Sum from 1 to " << n << " = " << sum << endl;
    }

    return 0;
}
```

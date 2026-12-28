```cpp
// Week 1 - Day 1
// Baseline Assessment: Programming and Logic

#include <iostream>
#include <cmath>
using namespace std;

int main() {

    // Exercise 1: Check whether a number is even or odd
    int num;

    cout << "Exercise 1: Even or Odd" << endl;
    cout << "Enter a number: ";
    cin >> num;

    if (num % 2 == 0)
        cout << "Even number" << endl;
    else
        cout << "Odd number" << endl;


    // Exercise 2: Find the largest of three numbers
    int a, b, c;

    cout << "\nExercise 2: Largest of Three Numbers" << endl;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    if (a >= b && a >= c)
        cout << "Largest: " << a << endl;
    else if (b >= a && b >= c)
        cout << "Largest: " << b << endl;
    else
        cout << "Largest: " << c << endl;


    // Exercise 3: Calculate factorial
    int n;
    long long factorial = 1;

    cout << "\nExercise 3: Factorial" << endl;
    cout << "Enter a non-negative number (0-20): ";
    cin >> n;

    if (n < 0 || n > 20) {
        cout << "Enter a number between 0 and 20." << endl;
    }
    else {
        for (int i = 1; i <= n; i++) {
            factorial *= i;
        }

        cout << "Factorial: " << factorial << endl;
    }


    // Exercise 4: Sum of digits
    int number, sum = 0;

    cout << "\nExercise 4: Sum of Digits" << endl;
    cout << "Enter a number: ";
    cin >> number;

    number = abs(number);

    while (number > 0) {
        sum += number % 10;
        number /= 10;
    }

    cout << "Sum of digits: " << sum << endl;


    // Exercise 5: Check whether a number is prime
    int prime;
    bool isPrime = true;

    cout << "\nExercise 5: Prime Number Check" << endl;
    cout << "Enter a number: ";
    cin >> prime;

    if (prime <= 1) {
        isPrime = false;
    }
    else {
        for (int i = 2; i <= sqrt(prime); i++) {
            if (prime % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime)
        cout << "Prime number" << endl;
    else
        cout << "Not a prime number" << endl;

    return 0;
}
```

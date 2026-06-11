#include <iostream>
using namespace std;

int main() {
    int num;
    long long factorial = 1;

    cout << "Enter a positive integer: ";
    cin >> num;

    // Factorials do not exist for negative numbers
    if (num < 0) {
        cout << "Error: Factorial of a negative number doesn't exist.\n";
    } else {
        // Run a loop from 1 up to the entered number
        for (int i = 1; i <= num; ++i) {
            factorial *= i; // Multiplies factorial by i each iteration
        }
        
        cout << "Factorial of " << num << " = " << factorial << "\n";
    }

    return 0;
}
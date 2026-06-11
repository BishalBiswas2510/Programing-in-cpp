#include <iostream>
using namespace std;

int main() {
    int n;
    int sum = 0;

    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[100]; 

    cout << "Enter " << n << " numbers:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i]; 
    }
    double average = static_cast<double>(sum) / n;
    cout << "\n--- Results ---\n";
    cout << "Sum of elements     = " << sum << "\n";
    cout << "Average of elements = " << average << "\n";

    return 0;
}
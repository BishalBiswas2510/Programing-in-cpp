#include <iostream>
using namespace std;
int add(int a, int b) {
    return a + b;
}
int add(int a, int b, int c) {
    return a + b + c;
}
double add(double a, double b) {
    return a + b;
}
int main() {
    cout << "Adding two integers (5 + 10): " << add(5, 10) << endl;
    
    cout << "Adding three integers (5 + 10 + 15): " << add(5, 10, 15) << endl;

    cout << "Adding two doubles (5.5 + 10.2): " << add(5.5, 10.2) << endl;

    return 0;
}
#include <iostream>
using namespace std;

class PolymorphismDemo {
public:
    void display(int i) { cout << "Compile-time (int): " << i << endl; }
    void display(double d) { cout << "Compile-time (double): " << d << endl; }
};
class Base {
public:
    virtual void print() { cout << "Run-time: Base Class" << endl; }
};
class Derived : public Base {
public:
    void print() override { cout << "Run-time: Derived Class" << endl; }
};
int main() {
    // Compile-time
    PolymorphismDemo demo;
    demo.display(5);
    demo.display(5.5);
    // Run-time
    Base* basePtr;
    Derived derivedObj;
    basePtr = &derivedObj;
    basePtr->print();

    return 0;
}
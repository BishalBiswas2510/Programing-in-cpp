#include <iostream>
using namespace std;

class Box {
private:
    int width;

public:
    Box() : width(0) {}

    // Declare friend function
    friend void setWidth(Box& b, int w);
};

// Define friend function (can access private member 'width')
void setWidth(Box& b, int w) {
    b.width = w;
    cout << "Box width updated to: " << b.width << endl;
}

int main() {
    Box myBox;
    setWidth(myBox, 25);
    return 0;
}
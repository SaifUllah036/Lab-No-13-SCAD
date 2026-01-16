#include <iostream>
using namespace std;

class Complex {
public:
    int r, i;

    Complex(int a, int b) {
        r = a;
        i = b;
    }

    bool operator==(Complex c) {
        return (r == c.r && i == c.i);
    }
};

int main() {
    Complex c1(2, 3), c2(2, 3);

    if (c1 == c2)
        cout << "Complex numbers are equal";
    else
        cout << "Complex numbers are not equal";

    return 0;
}


#include <bits/stdc++.h>
using namespace std;

class Complex {
    int real, imag;

public:
    Complex(int r = 0, int i = 0) {
        real = r;
        imag = i;
    }

    Complex operator+(Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }

    Complex operator-() {
        return Complex(-real, -imag);
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(10, 5), c2(5, 3);

    Complex c3 = c1 + c2;
    cout << "Binary Operator (+): ";
    c3.display();

    Complex c4 = -c1;
    cout << "Unary Operator (-): ";
    c4.display();

    return 0;
}
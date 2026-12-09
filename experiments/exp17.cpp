#include <bits/stdc++.h>
using namespace std;

class Shape {
public:
    virtual void area() = 0;
};

class Rectangle : public Shape {
    int length, breadth;

public:
    Rectangle(int l, int b) {
        length = l;
        breadth = b;
    }

    void area() override {
        cout << "Rectangle Area: " << length * breadth;
    }
};

int main() {
    Rectangle r(10, 5);

    Shape *ptr = &r;
    ptr->area();

    return 0;
}
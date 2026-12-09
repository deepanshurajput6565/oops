#include <bits/stdc++.h>
using namespace std;

class Shape {
public:
    virtual void display() {
        cout << "This is Shape\n";
    }
};

class Circle : public Shape {
public:
    void display() override {
        cout << "This is Circle\n";
    }
};

class Square : public Shape {
public:
    void display() override {
        cout << "This is Square\n";
    }
};

int main() {
    Shape *ptr;
    Circle c;
    Square s;

    ptr = &c;
    ptr->display();

    ptr = &s;
    ptr->display();

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal Sound\n";
    }
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog Barks\n";
    }
};

int main() {
    Animal *ptr;
    Dog d;

    ptr = &d;
    ptr->sound();

    return 0;
}
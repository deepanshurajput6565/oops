#include <bits/stdc++.h>
using namespace std;

class Animal {
public:
    void sound() {
        cout << "Animal makes sound\n";
    }
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks\n";
    }
};

int main() {
    Animal a;
    Dog d;

    a.sound();
    d.sound();

    return 0;
}
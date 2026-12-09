#include <bits/stdc++.h>
using namespace std;

class Person {
public:
    string name;

    void getName() {
        cout << "Enter Name: ";
        cin >> name;
    }
};

class Student : public Person {
public:
    int roll;

    void getRoll() {
        cout << "Enter Roll No: ";
        cin >> roll;
    }
};

class Result : public Student {
public:
    int marks;

    void getMarks() {
        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nName: " << name;
        cout << "\nRoll No: " << roll;
        cout << "\nMarks: " << marks;
    }
};

int main() {
    Result r;

    r.getName();
    r.getRoll();
    r.getMarks();
    r.display();

    return 0;
}
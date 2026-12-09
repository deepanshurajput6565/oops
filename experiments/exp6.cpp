#include <bits/stdc++.h>
using namespace std;

class Student {
    int roll;

public:
    Student() {
        roll = 0;
        cout << "Default Constructor\n";
    }

    Student(int r) {
        roll = r;
        cout << "Parameterized Constructor\n";
    }

    Student(const Student &s) {
        roll = s.roll;
        cout << "Copy Constructor\n";
    }

    void display() {
        cout << "Roll No: " << roll << endl;
    }

    ~Student() {
        cout << "Destructor Called\n";
    }
};

int main() {
    Student s1;
    Student s2(101);
    Student s3(s2);

    s1.display();
    s2.display();
    s3.display();

    return 0;
}
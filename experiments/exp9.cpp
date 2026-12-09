#include <bits/stdc++.h>
using namespace std;

class Student {
public:
    int roll;

    void input() {
        cin >> roll;
    }

    void display() {
        cout << "Roll No: " << roll << endl;
    }
};

int main() {
    Student s[3];
    Student *ptr = s;

    cout << "Enter 3 roll numbers:\n";

    for (int i = 0; i < 3; i++) {
        (ptr + i)->input();
    }

    cout << "Student Details:\n";

    for (int i = 0; i < 3; i++) {
        (ptr + i)->display();
    }

    return 0;
}
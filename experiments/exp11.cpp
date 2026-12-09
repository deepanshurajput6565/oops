#include <bits/stdc++.h>
using namespace std;

int add(int a, int b) {
    return a + b;
}

float add(float a, float b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}

int main() {
    cout << "Integer Sum: " << add(10, 20) << endl;
    cout << "Float Sum: " << add(2.5f, 3.5f) << endl;
    cout << "Double Sum: " << add(4.5, 5.5) << endl;

    return 0;
}
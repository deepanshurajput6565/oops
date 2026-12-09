#include <bits/stdc++.h>
using namespace std;

inline int square(int x) {
    return x * x;
}

int add(int a, int b = 5) {
    return a + b;
}

int sum(int a, int b) {
    return a + b;
}

float sum(float a, float b) {
    return a + b;
}

int main() {
    cout << "Square: " << square(4) << endl;
    cout << "Default Argument: " << add(10) << endl;
    cout << "Integer Sum: " << sum(10, 20) << endl;
    cout << "Float Sum: " << sum(2.5f, 3.5f) << endl;

    return 0;
}
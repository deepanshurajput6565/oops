#include <bits/stdc++.h>
using namespace std;

class Distance {
    int meter;

public:
    Distance(int m) {
        meter = m;
    }

    operator int() {
        return meter;
    }

    void display() {
        cout << "Distance: " << meter << " meters" << endl;
    }
};

int main() {
    int x = 50;

    Distance d = x;
    d.display();

    int y = d;

    cout << "Converted Integer: " << y;

    return 0;
}
#include <bits/stdc++.h>
using namespace std;

class Demo {
    int x;
    static int count;

public:
    Demo(int a) {
        x = a;
        count++;
    }

    friend void display(Demo d);

    static void showCount() {
        cout << "Objects: " << count << endl;
    }
};

int Demo::count = 0;

void display(Demo d) {
    cout << "Value: " << d.x << endl;
}

int main() {
    Demo d1(10), d2(20);
    //1

    display(d1);
    display(d2);

    Demo::showCount();

    return 0;
}
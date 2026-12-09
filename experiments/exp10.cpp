#include <bits/stdc++.h>
using namespace std;

int main() {
    unique_ptr<int> p1 = make_unique<int>(100);

    cout << "Unique Pointer: " << *p1 << endl;

    shared_ptr<int> p2 = make_shared<int>(200);
    shared_ptr<int> p3 = p2;

    cout << "Shared Pointer: " << *p2 << endl;
    cout << "Reference Count: " << p2.use_count() << endl;

    return 0;
}
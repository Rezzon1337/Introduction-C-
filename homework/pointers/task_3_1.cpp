#include <iostream>
using namespace std;
int main() {
    int x, delta;
    cin >> x >> delta;
    int* p = &x;
    *p += delta;
    p = nullptr;
    cout << x << ' ' << (p == nullptr) << '\n';
}

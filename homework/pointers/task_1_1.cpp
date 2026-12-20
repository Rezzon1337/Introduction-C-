#include <iostream>
using namespace std;
int main() {
    int a, b, mode;
    cin >> a >> b >> mode;
    int* p = nullptr;
    if (mode == 1) p = &a;
    else if (mode == 2) p = &b;
    if (p) *p += 5;
    p = nullptr;
    cout << a << ' ' << b << ' ' << (p == nullptr) << '\n';
}

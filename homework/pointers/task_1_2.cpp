#include <iostream>
using namespace std;
bool adjust(int* p, int delta) {
    if (!p) return false;
    *p += delta;
    return true;
}
int main() {
    int x, delta, connected;
    cin >> x >> delta >> connected;
    int* p = connected == 1 ? &x : nullptr;
    bool ok = adjust(p, delta);
    p = nullptr;
    cout << ok << ' ' << x << ' ' << (p == nullptr) << '\n';
}

#include <iostream>
using namespace std;
int main() {
    int a, b;
    cin >> a >> b;
    int* p = new int{a};
    int* q = p;
    int saved = *q;
    q = nullptr;
    delete p;
    p = nullptr;
    p = new int{b};
    cout << saved << ' ' << *p << '\n';
    delete p;
    p = nullptr;
    cout << (p == nullptr) << ' ' << (q == nullptr) << '\n';
}

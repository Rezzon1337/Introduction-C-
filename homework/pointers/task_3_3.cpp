#include <iostream>
using namespace std;
int* create(int value) {
    if (value < 0) return nullptr;
    return new int{value};
}
bool addTwo(int* p) {
    if (!p) return false;
    *p += 2;
    return true;
}
int main() {
    int value;
    cin >> value;
    int* p = create(value);
    if (addTwo(p)) cout << *p << '\n';
    else cout << "Invalid\n";
    delete p;
    p = nullptr;
    cout << (p == nullptr) << '\n';
}

#include <iostream>
using namespace std;
int main() {
    int initial, delta;
    cin >> initial >> delta;
    int* owner = new int{initial};
    *owner += delta;
    cout << *owner << '\n';
    delete owner;
    owner = nullptr;
    cout << (owner == nullptr) << '\n';
}

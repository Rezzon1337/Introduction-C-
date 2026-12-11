#include <iostream>
int main() {
    int delta{};
    std::cin >> delta;
    int* p = new int(0);
    *p += delta;
    std::cout << *p << '\n';
    p = nullptr;
    delete p;
    std::cout << (p == nullptr) << '\n';
}

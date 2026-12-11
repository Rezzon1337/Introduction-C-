#include <iostream>
int main() {
    int x{}, delta{};
    std::cin >> x >> delta;
    int* p = &x;
    *p += delta;
    p = nullptr;
    std::cout << x << ' ' << (p == nullptr) << '\n';
}
#include <iostream>
int main() {
    int a{}, b{};
    std::cin >> a >> b;
    int* p = new int{a};
    std::cout << *p << ' ';
    delete p;
    p = nullptr;
    std::cout << (p == nullptr) << '\n';
    p = new int(b);
    std::cout << *p << ' ';
    delete p;
    p = nullptr;
    std::cout << (p == nullptr) << '\n';
}

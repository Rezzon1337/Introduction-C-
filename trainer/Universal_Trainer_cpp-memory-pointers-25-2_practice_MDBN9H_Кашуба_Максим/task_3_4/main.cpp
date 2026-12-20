#include <iostream>
int main() {
    int x{}, mode{};
    std::cin >> x >> mode;
    int* p = new int{x};
    if (mode == 1) {
        *p *= 2;
        std::cout << *p << '\n';
    }
    else {
        std::cout << "Cancelled\n";
    }
    delete p;
    p = nullptr;
    std::cout << (p == nullptr) << '\n';
}

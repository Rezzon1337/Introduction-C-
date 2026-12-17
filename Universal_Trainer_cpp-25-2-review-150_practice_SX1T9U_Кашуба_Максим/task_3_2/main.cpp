#include <iostream>
int main() {
    int initial{}, delta{}, flag{};
    std::cin >> initial >> delta >> flag;
    int* p = nullptr;
    if (flag == 1) {
        int result = initial + delta;
        p = &result;
    }
    std::cout << *p;
    delete p;
    std::cout << ' ' << (p == nullptr) << '\n';
}

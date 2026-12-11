#include <iostream>
int* createNumber(int value) {
    return new int(value);
}
int main() {
    int value{};
    std::cin >> value;
    int* p = createNumber(value);
    std::cout << *p << '\n';
    delete p;
    p = nullptr;
    std::cout << (p == nullptr) << '\n';
}

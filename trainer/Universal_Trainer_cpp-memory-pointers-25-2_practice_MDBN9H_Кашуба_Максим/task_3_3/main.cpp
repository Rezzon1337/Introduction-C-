#include <iostream>
int* createCounter(int start) {
    int* p = new int{start};
    if (start < 0) return nullptr;
}
bool increase(int* p) {
    if (p == nullptr) return false; 
    ++*p;
    return true;
}
int main() {
    int start{};
    std::cin >> start;
    int* p = createCounter(start);
    if (increase(p)) std::cout << *p << '\n';
    else std::cout << "Invalid\n";
    delete p;
    p = nullptr;
    std::cout << (p == nullptr) << '\n';
}

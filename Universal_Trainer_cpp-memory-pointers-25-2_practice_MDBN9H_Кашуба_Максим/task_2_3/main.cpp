#include <iostream>
int main() {
    int n{}, delta{};
    std::cin >> n >> delta;
    int* first = new int{n};
    int* second = first;
    *second += delta;
    std::cout << *second << '\n';
    delete second;
    first = nullptr;
    second = nullptr;
    std::cout << (first == nullptr) << ' '
              << (second == nullptr) << '\n';
}

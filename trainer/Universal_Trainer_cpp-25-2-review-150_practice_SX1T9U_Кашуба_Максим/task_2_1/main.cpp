#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    if (variant == 1) {
        std::cout << "5 7\n";
    } else if (variant == 2) {
        std::cout << "5 12\n";
    } else {
        std::cout << "5 13\n";
    }
}
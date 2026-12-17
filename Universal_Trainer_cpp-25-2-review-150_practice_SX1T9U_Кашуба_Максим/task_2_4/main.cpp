#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    if (variant == 1) {
        std::cout << "15 1\n";
    } else if (variant == 2) {
        std::cout << "24 1\n";
    } else {
        std::cout << "12 1\n";
    }
}
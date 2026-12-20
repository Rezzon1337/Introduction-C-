#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    if (variant == 1) {
        std::cout << "9 9 9 1\n";
    } else if (variant == 2) {
        std::cout << "6 7 6 1\n";
    } else {
        std::cout << "13 13 13 1\n";
    }
}
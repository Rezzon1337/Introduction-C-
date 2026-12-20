#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    if (variant == 1) {
        std::cout << "11 4\n";
    } else if (variant == 2) {
        std::cout << "6 3\n";
    } else {
        std::cout << "11 3\n";
    }
}
#include <iostream>

int main() {
    constexpr int size = 5;
    int readings[size]{};
    for (int* current = readings; current < readings + size; ++current)
        std::cin >> *current;

    int total = 0;
    int peak = *readings;
    int negatives = 0;
    for (const int* current = readings; current < readings + size; ++current) {
        const int value = *current;
        total += value;
        peak = value > peak ? value : peak;
        negatives += (value < 0);
    }
    std::cout << total << ' ' << peak << ' ' << negatives << '\n';
    }

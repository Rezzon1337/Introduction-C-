#include <iostream>

using Predicate = bool (*)(int);
bool isEven(int value) { return value % 2 == 0; }
bool isPositive(int value) { return value > 0; }
bool isNegative(int value) { return value < 0; }
int count(const int* data, int n, Predicate pred) {
    int result = 0;
    while (n > 0) {
        result += pred(*data);
        ++data;
        --n;
    }
    return result;
}
int main() {
    int size = 0, command = 0;
    std::cin >> size >> command;
    int values[20]{};
    for (int i = 0; i < size; ++i)
        std::cin >> values[i];
    const Predicate filters[] = {isEven, isPositive, isNegative};
    if (command < 1 || command > 3) {
        std::cout << "Invalid\n";
        return 0;
    }
    std::cout << count(values, size, filters[command - 1]) << '\n';
}

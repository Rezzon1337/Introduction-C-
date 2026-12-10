#include <iostream>

using Operation = int (*)(int);

int plus3(int value) { return value + 3; }
int negate(int value) { return -value; }
int square(int value) { return value * value; }

void transform(int* data, int n, Operation op) {
    for (int* current = data; current < data + n; ++current)
        *current = op(*current);
}

void printValues(const int* values, int size) {
    for (int i = 0; i < size; ++i) {
        if (i != 0) std::cout << ' ';
        std::cout << *(values + i);
    }
    std::cout << '\n';
}

int main() {
    int size = 0, command = 0;
    std::cin >> size >> command;
    int values[20]{};
    for (int i = 0; i < size; ++i)
        std::cin >> values[i];

    const Operation operations[] = {plus3, negate, square};
    if (command >= 1 && command <= 3)
        transform(values, size, operations[command - 1]);
    else
        std::cout << "Invalid\n";

    printValues(values, size);
}
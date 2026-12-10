#include <iostream>

using BinaryOperation = int (*)(int, int);
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
int main() {
    int left = 0, right = 0, requests = 0;
    std::cin >> left >> right >> requests;
    const BinaryOperation commands[] = {&add, &sub, &mul};
    while (requests > 0) {
        --requests;
        int index = -1;
        std::cin >> index;
        if (index < 0 || index >= 3) {
        std::cout << "Invalid\n";
        continue;
    }
    BinaryOperation execute = commands[index];
    std::cout << execute(left, right) << '\n';
    }
}

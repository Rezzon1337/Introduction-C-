#include <iostream>
#include <algorithm>

using Operation = int (*)(int, int);

int smaller(int a, int b) { return std::min(a, b); }
int larger(int a, int b) { return std::max(a, b); }
int distance(int a, int b) { return larger(a, b) - smaller(a, b); }

Operation selectOp(int mode) {
    const Operation table[] = {smaller, larger, distance};
    return mode >= 1 && mode <= 3 ? table[mode - 1] : nullptr;
}

int main() {
    int mode = 0, first = 0, second = 0;
    std::cin >> mode >> first >> second;
    const Operation calculate = selectOp(mode);
    if (calculate == nullptr) {
        std::cout << "Invalid\n";
        return 0;
    }
    std::cout << calculate(first, second) << '\n';
}
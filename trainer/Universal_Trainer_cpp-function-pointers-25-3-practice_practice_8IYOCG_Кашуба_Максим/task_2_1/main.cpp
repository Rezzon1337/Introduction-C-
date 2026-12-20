#include <iostream>

using Action = int (*)(int);

int twice(int x) { return x + x; }
int decrease(int x) { return x - 10; }
int square(int x) { return x * x; }

int main() {
    int command = 0, value = 0;
    std::cin >> command >> value;
    const Action actions[] = {twice, decrease, square};
    
    if (command < 1 || command > 3) {
        std::cout << "Invalid\n";
        return 0;
    }
    Action selected = actions[command - 1];
    std::cout << selected(value) << '\n';
}

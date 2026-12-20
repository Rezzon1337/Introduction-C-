#include <iostream>
using Amount = long long;
enum class Command { Total = 1, Discount = 2, Count = 3 };

Amount fullCost(int quantity, int price) {
    return static_cast<Amount>(quantity) * price;
}
int main() {
    int mode{}, quantity{}, price{};
    std::cin >> mode >> quantity >> price;
    if (mode < 1 || mode > 3) {
        std::cout << "INVALID\n";
        return 0;
    }
    Amount total = fullCost(quantity, price);
    switch (static_cast<Command>(mode)) {
        case Command::Total:
            std::cout << total << '\n';
            break;
        case Command::Discount:
            std::cout << total - total / 10 << '\n';
            break;
        case Command::Count:
            std::cout << quantity << '\n';
            break;
    }
}
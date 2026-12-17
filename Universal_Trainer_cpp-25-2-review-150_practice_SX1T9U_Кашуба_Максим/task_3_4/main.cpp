#include <iostream>
using Compare = bool (*)(int, int);
bool smaller(int a, int b) { return a < b; }
bool larger(int a, int b) { return a > b; }
Compare selectRule(int mode) {
    Compare table[2]{smaller, larger};
    return table[mode];
}
int chooseBest(const int* data, int n, Compare rule) {
    int best = data[0];
    for (int i = 1; i <= n; ++i) {
        if (rule(best, data[i])) best = data[i];
    }
    return best;
}
int main() {
    int mode{}, data[5]{};
    std::cin >> mode;
    for (int i = 0; i < 5; ++i) std::cin >> data[i];
    Compare rule = selectRule(mode);
    std::cout << chooseBest(data, 5, rule) << '\n';
}

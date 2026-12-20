#include <iostream>

void adjust(int& value, int delta) {
    value += delta;
}
bool storeDistance(const int& x, const int& y, int* out) {
    if (out == nullptr) return false;
    *out = x - y;
    if (*out < 0) *out = -*out;
    return true;
}
int main() {
    int a{}, delta{}, b{}, save{}, result = 0;
    std::cin >> a >> delta >> b >> save;
    adjust(a, delta);
    int* out = nullptr;
    if (save == 1) out = &result;
    bool success = storeDistance(a, b, out);
    std::cout << a << ' ' << result << ' ' << success << '\n';
}
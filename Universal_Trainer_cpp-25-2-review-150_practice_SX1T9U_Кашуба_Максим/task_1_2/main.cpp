#include <iostream>

int main() {
    constexpr int n = 6;
    int data[n]{}, limit{};
    for (int i = 0; i < n; ++i) std::cin >> data[i];
    std::cin >> limit;
    const int* p = data;
    int count = 0, sum = 0;
    for (int i = 0; i < n; ++i) {
        if (*(p + i) > limit) {
            count++;
            sum += *(p + i);
        }
    }
    std::cout << count << ' ' << sum << '\n';
}
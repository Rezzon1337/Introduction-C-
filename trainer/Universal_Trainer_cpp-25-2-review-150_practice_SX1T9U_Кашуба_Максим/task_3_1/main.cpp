#include <iostream>

void extrema(const int* data, int n, int& low, int& high) {
    low = data[0];
    high = data[0];
    for (int i = 0; i < n; ++i) {
        if (data[i] < low) low = data[i];
        if (data[i] > high) high = data[i];
    }
}
int main() {
    int data[5]{};
    for (int i = 0; i < 5; ++i) std::cin >> data[i];
    int low{}, high{};
    extrema(data, 5, low, high);
    std::cout << low << ' ' << high << '\n';
}
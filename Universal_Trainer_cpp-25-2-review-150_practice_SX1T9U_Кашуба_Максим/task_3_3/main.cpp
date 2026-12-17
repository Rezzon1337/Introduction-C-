#include <iostream>

int main() {
    int n{}, offset{};
    std::cin >> n >> offset;
    int* correction = new int(offset);
    int* data = new int[n];
    for (int i = 0; i < n; ++i) std::cin >> data[i];
    int total = 0;
    for (int i = 0; i < n; ++i) {
        data[i] += *correction;
        total += data[i];
    }
    delete[] data;
    delete correction;
    data = nullptr;
    correction = nullptr;
    std::cout << total << ' ' << (data == nullptr) << ' ' << (correction == nullptr) << '\n';
}
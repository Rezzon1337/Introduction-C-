// ========= TASK 1 ==========

#include <iostream>
// int main() {
//     int energy, delta;
//     std::cin >> energy >> delta;
//     int& service = energy;
//     const int& display = energy;
//     service += delta;
//     std::cout << energy << "" << display << "\n";
//     return 0;
// }

// ========= TASK 2 ==========

// void increase(int x) {
//     x += 10;
//     std::cout << x << "\n";
// }
// int main() {
//     int a;
//     std::cin >> a;
//     int& alias = a;
//     increase(alias);
//     std::cout << a << "\n";
//     return 0;
// }

// ========= TASK 3 ==========

// void exchange(int& a, int& b) {
//     int temp = a;
//     a = b;
//     b = temp;
// }
// int main() {
//     int left, right;
//     std::cin >> left >> right;
//     exchange(left, right);
//     std::cout << left << "" << right << "\n";
//     return 0;
// }

// // ========= TASK 4 ==========

// void split(int boxes, int capacity,
//         int& full, int& rest) {
//             full = boxes / capacity;
//             rest = boxes % capacity;
//         }
// int main() {
//     int boxes, capacity;
//     std::cin >> boxes >> capacity;
//     int full = 0;
//     int rest= 0;
//     split(boxes, capacity, full, rest);
//     std::cout << full << "" << rest << '\n';
//     return 0;
// }

// ========= TASK 5 =========

// int main() {
//     int reading[5]{};
//     int delta;
//     int sum = 0;
//     for (auto& x : reading) {
//         std::cin >> x;
//     }
//     std::cin >> delta;
//     for (auto& x : reading) {
//         x += delta;
//     }
//         for (auto& x : reading) {
//             std::cout << x << "";
//             sum += x;
//         }
//         std::cout << '\n' << sum << '\n';
//         return 0;
// }


// ========= TASK 6 ==========

// void adjust(double& x) {
//     x += 0.5;
// }
// int main() {
//     double value = 2.5;
//     adjust(value);
//     std::cout << value << '\n';
//     return 0;
// }
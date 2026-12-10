#include <iostream>

int rowSum(const int* row) {
    int result = 0;
    for (int column = 0; column < 3; ++column)
    result += *(row + column);
    return result;
}
int main() {
    int board[2][3]{};
    for (auto& line : board)
        for (auto& cell : line)
           std::cin >> cell;
    int r = 0, c = 0, replacement = 0;
    std::cin >> r >> c >> replacement;
    if (r < 1 || r > 2 || c < 1 || c > 3)
        std::cout << "Invalid\n";
    else
        *(*(board + r - 1) + c - 1) = replacement;
std::cout << rowSum(board[0]) << ' ' << rowSum(board[1]) << '\n';
}

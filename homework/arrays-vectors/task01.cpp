#include <iostream>
using namespace std;
int main() {
    int n, limit, count = 0, sum = 0;
    cin >> n >> limit;
    int* data = new int[n];
    for (int i = 0; i < n; ++i) cin >> data[i];
    for (int i = 0; i < n; ++i)
        if (data[i] < limit) {
            ++count;
            sum += data[i];
        }
    cout << count << ' ' << sum << '\n';
    delete[] data;
    data = nullptr;
}

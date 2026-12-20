#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n, x, count = 0, sum = 0;
    cin >> n;
    vector<int> v;
    for (int i = 0; i < n; ++i) {
        cin >> x;
        v.push_back(x);
    }
    for (auto it = v.begin(); it != v.end(); ++it)
        if (*it % 2 == 0) {
            ++count;
            sum += *it;
        }
    cout << count << ' ' << sum << '\n';
}

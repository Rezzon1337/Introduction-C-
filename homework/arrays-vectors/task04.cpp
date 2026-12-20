#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v{2, 4, 6};
    v.push_back(8);
    int total = 0;
    for (auto it = v.begin(); it != v.end(); ++it) total += *it;
    cout << total << '\n';
}

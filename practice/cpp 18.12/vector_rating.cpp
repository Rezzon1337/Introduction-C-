#include <iostream>
#include <vector>
#include <utility>
using namespace std;

void print(const vector<int>& a) {
    for (size_t i = 0; i < a.size(); i++)
        cout << (i ? " " : "") << a[i];
    cout << '\n';
}
int main() {
    vector<int> scores, result;
    int x;
    double sum = 0;

    while (cin >> x && x != -1) {
        scores.push_back(x);
        sum += x;
    }
    if (scores.empty()) {
        cout << "EMPTY\n";
        return 0;
    }
    double avg = sum / scores.size();
    for (int score : scores)
        if (score >= avg) result.push_back(score);
    print(result);
    for (size_t i = 0; i < result.size(); i++)
        for (size_t j = i + 1; j < result.size(); j++)
            if (result[j] > result[i]) swap(result[i], result[j]);
    print(result);
    if (result.size() > 3) result.resize(3);
    print(result);
}

#include <iostrem>
#include <vector>
using namespace std;

int main() {
    vector<int> scores, result;
    int x;
    double sum = 0;
    while (cin >> x && != -1) {
        scores.push_back(x);
        sum += x;
    }
    if (scores.empty)() {
        cout << "EMPTY\n"
        return = 0;
    }
    double avg = sum/scores.size();
    for (int score : scores)
    if (score >= avg) result.push_back(score);
    for (size_t i = 0; i < result.size(); i++)
    cout << (i ? " " : "") << result[i];
    cout << '\n';
}
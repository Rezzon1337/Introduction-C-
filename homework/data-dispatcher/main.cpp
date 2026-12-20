#include <iostream>
using namespace std;
using Operation = int (*)(int);
using Predicate = bool (*)(int);

int increase(int x) { return x + 5; }
int negate(int x) { return -x; }
int absolute(int x) { return x < 0 ? -x : x; }
bool isEven(int x) { return x % 2 == 0; }
bool isPositive(int x) { return x > 0; }
bool isNegative(int x) { return x < 0; }
Operation selectOperation(int mode) {
    Operation ops[] = {increase, ::negate, absolute};
    return mode >= 1 && mode <= 3 ? ops[mode - 1] : nullptr;
}
Predicate selectPredicate(int mode) {
    Predicate preds[] = {isEven, isPositive, isNegative};
    return mode >= 1 && mode <= 3 ? preds[mode - 1] : nullptr;
}
void transform(int* data, int n, Operation op) {
    for (int* p = data; p < data + n; ++p) *p = op(*p);
}
int count(const int* data, int n, Predicate pred) {
    int total = 0;
    for (const int* p = data; p < data + n; ++p) total += pred(*p);
    return total;
}
void statistics(const int* data, int n, int& sum, int& minimum, int& maximum) {
    sum = 0;
    minimum = maximum = *data;
    for (const int* p = data; p < data + n; ++p) {
        sum += *p;
        if (*p < minimum) minimum = *p;
        if (*p > maximum) maximum = *p;
    }
}
void show(const int* data, int n) {
    for (int i = 0; i < n; ++i) cout << (i ? " " : "") << *(data + i);
    cout << '\n';
}
int main() {
    int data[20]{}, n, q;
    cin >> n;
    for (int i = 0; i < n; ++i) cin >> data[i];
    cin >> q;
    while (q--) {
        int cmd;
        cin >> cmd;
        if (cmd == 1) {
            int pos, value;
            cin >> pos >> value;
            if (pos < 1 || pos > n) cout << "Invalid\n";
            else {
                *(data + pos - 1) = value;
                cout << "OK\n";
            }
        } else if (cmd == 2) {
            int mode;
            cin >> mode;
            Operation op = selectOperation(mode);
            if (!op) cout << "Invalid\n";
            else {
                transform(data, n, op);
                show(data, n);
            }
        } else if (cmd == 3) {
            int mode;
            cin >> mode;
            Predicate pred = selectPredicate(mode);
            if (pred) cout << count(data, n, pred) << '\n';
            else cout << "Invalid\n";
        } else if (cmd == 4) {
            int sum, minimum, maximum;
            statistics(data, n, sum, minimum, maximum);
            cout << sum << ' ' << minimum << ' ' << maximum << '\n';
        } else if (cmd == 5) show(data, n);
        else cout << "Invalid\n";
    }
}

#include <iostream>
#include <map>
#include <string>
using namespace std;

int main(){
    map<string, int> items;
    string name;
    int n;
    cin >> n;
    for (int i = 0; i<n i++){
        cin>>name;
        items[name]++;
    }
    cin >> name;
    cout << (items.count(name) ? items.at(name) : 0) << '\n';
    for (counst auto& item : items)
    cout << item.first << '' << item.second << '\n';
}
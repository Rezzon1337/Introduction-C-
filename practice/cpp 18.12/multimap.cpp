#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    multimap<string, string> items;
    items.insert({"mage", "potion"});
    items.insert({"archer", "arrow"});
    items.insert({"mage", "staff"});
    string player;
    cin>>player;
    cout<<items.count(player) << '\n';
    for (const auto& item : items)
    if (item.first == player) cout << item.second << '\n';
}
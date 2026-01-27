#include <iostream>
#include <set>
using namespace std;

set<string> ans; 

void generate(string &s, int index) {
    if (index == s.size()) {
        ans.insert(s); 
        return;
    }

    for (int i = index; i < s.size(); i++) {
        swap(s[index], s[i]);        
        generate(s, index + 1);     
        swap(s[index], s[i]);       
    }
}

int main() {
    string s;
    cin >> s;

    generate(s, 0);

    cout << ans.size() << "\n";
    for (auto str : ans) {
        cout << str << "\n";
    }
    return 0;
}

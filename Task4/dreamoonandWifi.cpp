#include <iostream>
#include <vector>
#include <iomanip> 
using namespace std;

vector<int> prob;

void solve(int indx, string s2) {
    if (indx == s2.size()) {
        int y = 0;
        for (int i = 0; i < s2.size(); i++) {
            if (s2[i] == '+')
                y++;
            else
                y--;
        }
        prob.push_back(y);
        return;  
    }

    if (s2[indx] == '?') {
        s2[indx] = '+';
        solve(indx + 1, s2);
        s2[indx] = '-';
        solve(indx + 1, s2);
    } else {
        solve(indx + 1, s2);
    }
}

int main() {
    string s1, s2;
    cin >> s1 >> s2;

    int x = 0; 
    for (char c : s1) {
        if (c == '+') x++;
        else x--;
    }

    solve(0, s2);

    double ans = 0; 
    for (int i = 0; i < prob.size(); i++) {
        if (prob[i] == x) ans++;
    }

    double probability = ans / (double)prob.size();

    cout << fixed << setprecision(12) << probability << endl;

    return 0;
}

<<<<<<< HEAD
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int q;
    cin >> q;
    while (q--) {
        int n;
        cin >> n;
        string s, t;
        cin >> s >> t;

        sort(s.begin(), s.end());
        sort(t.begin(), t.end());

        if (s == t)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
=======
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int q;
    cin >> q;
    while (q--) {
        int n;
        cin >> n;
        string s, t;
        cin >> s >> t;

        sort(s.begin(), s.end());
        sort(t.begin(), t.end());

        if (s == t)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
>>>>>>> 79fd1172f6acd3249f1345da510a1369ac3d42f1
}
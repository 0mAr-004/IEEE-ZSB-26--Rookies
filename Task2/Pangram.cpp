<<<<<<< HEAD
#include <iostream>
#include <string>
#include <cctype>
#include <set>
using namespace std;

int main() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    set<char> letters;

    for(char c : s) {
        letters.insert(tolower(c));
    }

    if(letters.size() == 26)
        cout << "YES";
    else
        cout << "NO";

    return 0;
=======
#include <iostream>
#include <string>
#include <cctype>
#include <set>
using namespace std;

int main() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    set<char> letters;

    for(char c : s) {
        letters.insert(tolower(c));
    }

    if(letters.size() == 26)
        cout << "YES";
    else
        cout << "NO";

    return 0;
>>>>>>> 79fd1172f6acd3249f1345da510a1369ac3d42f1
}
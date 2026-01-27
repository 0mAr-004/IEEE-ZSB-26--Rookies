<<<<<<< HEAD
#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    
    bool allUpper = true;           
    bool firstLowerRestUpper = true; 

    
    for (char c : s) {
        if (!isupper(c)) {
            allUpper = false;
            break;
        }
    }

    if (!islower(s[0])) {
        firstLowerRestUpper = false;
    } else {
        for (int i = 1; i < s.size(); i++) {
            if (!isupper(s[i])) {
                firstLowerRestUpper = false;
                break;
            }
        }
    }

    if (allUpper || firstLowerRestUpper) {
        for (int i = 0; i < s.size(); i++) {
            if (islower(s[i])) {
                s[i] = toupper(s[i]);
            } else {
                s[i] = tolower(s[i]);
            }
        }
    }

    cout << s; 
    return 0;
}
=======
#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    
    bool allUpper = true;           
    bool firstLowerRestUpper = true; 

    
    for (char c : s) {
        if (!isupper(c)) {
            allUpper = false;
            break;
        }
    }

    if (!islower(s[0])) {
        firstLowerRestUpper = false;
    } else {
        for (int i = 1; i < s.size(); i++) {
            if (!isupper(s[i])) {
                firstLowerRestUpper = false;
                break;
            }
        }
    }

    if (allUpper || firstLowerRestUpper) {
        for (int i = 0; i < s.size(); i++) {
            if (islower(s[i])) {
                s[i] = toupper(s[i]);
            } else {
                s[i] = tolower(s[i]);
            }
        }
    }

    cout << s; 
    return 0;
}
>>>>>>> 79fd1172f6acd3249f1345da510a1369ac3d42f1

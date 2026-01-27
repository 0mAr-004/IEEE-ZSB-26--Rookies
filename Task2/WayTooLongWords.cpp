<<<<<<< HEAD
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    while (n) {          
        string word;
        cin >> word;

        if (word.length() > 10) {
            cout << word[0] << word.length() - 2 << word.back() << "\n";
        } else {
            cout << word << "\n";
        }

        n--;                  
    }

    return 0;
=======
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    while (n) {          
        string word;
        cin >> word;

        if (word.length() > 10) {
            cout << word[0] << word.length() - 2 << word.back() << "\n";
        } else {
            cout << word << "\n";
        }

        n--;                  
    }

    return 0;
>>>>>>> 79fd1172f6acd3249f1345da510a1369ac3d42f1
}
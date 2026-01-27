<<<<<<< HEAD
#include<iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        int rep; 
        if (a[0] == a[1] || a[0] == a[2])
            rep = a[0];
        else
            rep = a[1];

      
        for (int i = 0; i < n; i++) {
            if (a[i] != rep) {
                cout << (i + 1) << "\n"; 
                break;
            }
        }
    }

    return 0;
=======
#include<iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        int rep; 
        if (a[0] == a[1] || a[0] == a[2])
            rep = a[0];
        else
            rep = a[1];

      
        for (int i = 0; i < n; i++) {
            if (a[i] != rep) {
                cout << (i + 1) << "\n"; 
                break;
            }
        }
    }

    return 0;
>>>>>>> 79fd1172f6acd3249f1345da510a1369ac3d42f1
}
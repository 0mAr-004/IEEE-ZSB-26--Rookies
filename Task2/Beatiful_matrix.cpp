<<<<<<< HEAD
#include <iostream>
using namespace std;

int main() {
    int x;
    int r = -1, c = -1;
    for (int i = 1; i <= 5; ++i) {
        for (int j = 1; j <= 5; ++j) {
            cin >> x;
            if (x == 1) {
                r = i; c = j;
            }
        }
    }
    cout << abs(r - 3) + abs(c - 3) << '\n';
    return 0;
=======
#include <iostream>
using namespace std;

int main() {
    int x;
    int r = -1, c = -1;
    for (int i = 1; i <= 5; ++i) {
        for (int j = 1; j <= 5; ++j) {
            cin >> x;
            if (x == 1) {
                r = i; c = j;
            }
        }
    }
    cout << abs(r - 3) + abs(c - 3) << '\n';
    return 0;
>>>>>>> 79fd1172f6acd3249f1345da510a1369ac3d42f1
}
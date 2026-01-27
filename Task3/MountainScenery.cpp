<<<<<<< HEAD
#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    int r[205];
    for (int i = 1; i <= 2*n + 1; i++) {
        cin >> r[i];
    }

    int y[205];
    for (int i = 1; i <= 2*n + 1; i++) {
        y[i] = r[i];
    }

    
    for (int i = 2; i <= 2*n && k > 0; i += 2) {
        if (y[i] > y[i-1] && y[i] > y[i+1]) {
            y[i]--;
            k--;
        }
    }

      
    for (int i = 1; i <= 2*n + 1; i++) {
        cout << y[i] << " ";
    }

    return 0;
}
=======
#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    int r[205];
    for (int i = 1; i <= 2*n + 1; i++) {
        cin >> r[i];
    }

    int y[205];
    for (int i = 1; i <= 2*n + 1; i++) {
        y[i] = r[i];
    }

    
    for (int i = 2; i <= 2*n && k > 0; i += 2) {
        if (y[i] > y[i-1] && y[i] > y[i+1]) {
            y[i]--;
            k--;
        }
    }

      
    for (int i = 1; i <= 2*n + 1; i++) {
        cout << y[i] << " ";
    }

    return 0;
}
>>>>>>> 79fd1172f6acd3249f1345da510a1369ac3d42f1

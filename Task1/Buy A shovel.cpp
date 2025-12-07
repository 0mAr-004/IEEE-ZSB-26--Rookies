#include <iostream>
using namespace std;

int main() {
    int k, m;
    cin >> k >> m;
    for (int n = 1; n <= 10; ++n) {
        int reminder = (k * n) % 10;
        if (reminder == 0 || reminder == m) {
            cout << n << '\n';
            return 0;
        }
    }
    return 0;
}

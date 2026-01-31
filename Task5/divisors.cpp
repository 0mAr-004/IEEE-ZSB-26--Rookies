#include <iostream>
#include <vector>
using namespace std;

int main() {

    int n;
    cin >> n;

    vector<int> a(n);
    int mx = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        mx = max(mx, a[i]);
    }

    vector<int> spf(mx + 1);
    for (int i = 1; i <= mx; i++)
        spf[i] = i;

    for (int i = 2; i * i <= mx; i++) {
        if (spf[i] == i) {
            for (int j = i * i; j <= mx; j += i) {
                if (spf[j] == j)
                    spf[j] = i;
            }
        }
    }

    
    for (int x : a) {
        long long ans = 1;
        while (x > 1) {
            int p = spf[x];
            int cnt = 0;
            while (x % p == 0) {
                x /= p;
                cnt++;
            }
            ans *= (cnt + 1);
        }
        cout << ans << '\n';
    }

    return 0;
}


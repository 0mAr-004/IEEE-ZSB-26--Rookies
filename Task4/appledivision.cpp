#include <iostream>
#include <vector>
using namespace std;

int n;
vector<int> weights;
long long best = 1e18; 
long long total = 0;

void rec(int index, long long sum1) {
    if (index == n) {
        long long diff = abs(total - 2 * sum1);
        best = min(best, diff);
        return;
    }

    
    rec(index + 1, sum1 + weights[index]);

    rec(index + 1, sum1);
}

int main() {
    cin >> n;
    weights.resize(n);

    for (int i = 0; i < n; i++) {
        cin >> weights[i];
        total += weights[i];
    }

    rec(0, 0);
    cout << best << "\n";
    return 0;
}

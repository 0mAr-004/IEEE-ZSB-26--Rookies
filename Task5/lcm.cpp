#include <iostream>
#include <cmath>

using namespace std;


long long gcd(long long a, long long b){
    while(b != 0){
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main(){
    long long X;
    cin >> X;

    long long bestA = 1, bestB = X;
    long long minMax = X;

    for(long long d = 1; d*d <= X; d++){
        if(X % d == 0){
            long long a = d;
            long long b = X / d;

            long long g = gcd(a,b);
            long long lcm = a / g * b;

            if(lcm == X && max(a,b) < minMax){
                minMax = max(a,b);
                bestA = a;
                bestB = b;
            }
        }
    }

    cout << bestA << " " << bestB << "\n";

    return 0;
}


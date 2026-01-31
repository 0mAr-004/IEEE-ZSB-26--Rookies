#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        int count = 0;
        for(int cows = 0; cows <= n/4; cows++){
            int remaining_legs = n - 4*cows;
            if(remaining_legs % 2 == 0){
                count++;
            }
        }
        cout << count << "\n";
    }

    return 0;
}

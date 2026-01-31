#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    
    while(t--){

        long long n;
        cin>> n;
        long long a=0,b=0,c=0;
        for(long long i=2;i*i<=n;i++){
            if (n % i == 0 ) {
                a = i;
                break;
            }
        }
        
        if (a == 0){
            cout << "NO\n";
            continue;
        }    

        long long m =n/a;

        for(long long i=2;i*i<=m;i++){
            if (m % i == 0 && i != a) {
                b= i;
                break;
            }
        }
        if (b == 0){
            cout << "NO\n";
            continue;
        }    
        c=n/(a*b);

        if (a > 1 && b > 1 && c > 1 && a != b && b != c && a != c) {
            cout << "YES\n";
            cout << a << " " << b << " " << c << "\n";
        } else {
            cout << "NO\n";
        }
        
        
    
                


    }
            
}
        
    



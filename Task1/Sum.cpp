#include <iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    int a,b,c;
    while(t){
        cin>>a>>b>>c;
        if((a+b==c)||(b+c==a)||(c+a==b)){
        cout<<"Yes\n";
        }
        else
            cout<<"No\n";

        t--;
    }
    return 0;
    
}

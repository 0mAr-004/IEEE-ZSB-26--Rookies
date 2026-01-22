#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    int digits= floor(log(n)/log(k))+1;
    cout<<digits;
}
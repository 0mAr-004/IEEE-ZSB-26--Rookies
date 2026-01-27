#include<iostream>
using namespace std;
void fun(long  x){
    cout<< x <<"    ";
    if(x==1)
    return;
    if(x%2==0){
        fun(x/2);
        
    }
    else{
        fun(x*3+1);
        
    }
    

}

 int main(){
    long n;
    cin>>n;
    fun(n);

    return 0;
 }
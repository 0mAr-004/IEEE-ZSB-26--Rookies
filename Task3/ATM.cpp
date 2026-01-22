#include <iostream>
using namespace std;
int main(){
    double y;
    int x;
    cin>>y>>x;
    if((x%5==0)&&(x+0.5<=y)){
        y-=x+0.5;
    }

    printf("%.2f",y);
}
<<<<<<< HEAD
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
=======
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
>>>>>>> 79fd1172f6acd3249f1345da510a1369ac3d42f1
}
#include <iostream>
using namespace std;

int main(){
    int n_question;
    cin>>n_question;
    int p,v,t;
    int solved_question=0;

    while (n_question>0)
    {
        cin>>p>>v>>t;
        if ((p+v+t)>=2)
        {
            solved_question++;
        }
        n_question--;
    }
    cout<<solved_question;

    return 0;
} 
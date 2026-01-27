<<<<<<< HEAD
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
=======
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
>>>>>>> 79fd1172f6acd3249f1345da510a1369ac3d42f1
} 
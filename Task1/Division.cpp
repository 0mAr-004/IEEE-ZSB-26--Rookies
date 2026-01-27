<<<<<<< HEAD
#include <iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    int rating;
    while(t){
        cin>>rating;
        if (rating >= 1900) {
            cout << "Division 1\n";
        }
        else if (rating >= 1600 && rating <= 1899) {
            cout << "Division 2\n";
        }
        else if (rating >= 1400 && rating <= 1599) {
            cout << "Division 3\n";
        }
        else {
            cout << "Division 4\n";
        }
        t--;   
    }    






    return 0;
=======
#include <iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    int rating;
    while(t){
        cin>>rating;
        if (rating >= 1900) {
            cout << "Division 1\n";
        }
        else if (rating >= 1600 && rating <= 1899) {
            cout << "Division 2\n";
        }
        else if (rating >= 1400 && rating <= 1599) {
            cout << "Division 3\n";
        }
        else {
            cout << "Division 4\n";
        }
        t--;   
    }    






    return 0;
>>>>>>> 79fd1172f6acd3249f1345da510a1369ac3d42f1
}
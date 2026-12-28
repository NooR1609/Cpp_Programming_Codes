// Display the GP 1, 2, 4, 8, 16, ... for n terms.


#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter Number:";
    cin>> n;

    int a = 1;


    for(int i=1; i<=n; i++){

        cout<< a <<" ";

        a*=2;
    }
}




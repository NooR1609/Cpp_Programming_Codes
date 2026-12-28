//1. Display the AP 1, 3, 5, 7, 9, ... for n terms.


#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter Number:";
    cin>> n;


    for(int i=1; i<=n; i+=2){

        cout<< i <<" ";
    }
}




//Take a positive integer and report whether it is divisible by 5.


#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter a positive integer:";

    cin>>n;

    if(n%5 == 0){

        cout<< n <<" is Divisible by 5\n";
    }
    else {
        cout<< n <<" is NOT divisible by 5\n";
    }
    
}

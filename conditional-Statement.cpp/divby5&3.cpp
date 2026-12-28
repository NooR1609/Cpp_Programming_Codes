//Check whether a positive integer is divisible by both 5 and 3.


#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter a positive integer:";

    cin>>n;

    if(n%5 == 0 && n%3 == 0){

        cout<< n <<" is Divisible by 5 and 3\n";
    }
    else {
        cout<< n <<" is NOT divisible by 5 and 3\n";
    }
    
}

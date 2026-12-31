//Print the reverse of a given number.


#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter a number: ";
    cin>>n;

    int rev = 0;

    cout<<"Reverse Order: ";
    while(n!=0){

        rev = n%10;

        cout<<rev;
        n= n/10;
    }
    cout<<endl;
}
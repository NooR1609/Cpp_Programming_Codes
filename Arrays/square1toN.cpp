/*Given an integer n. Create an array containing
squares of all natural numbers till n and print the
elements of the array.*/


#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter n: ";
    cin>>n;

    int ar[n];          //Declaration
    
    

    for(int i=1; i<=n; i++){

        ar[i] = pow(i,2);

        

    }
    

    cout<<"....Square of Elements...."<<endl;

    for(int i=1; i<=n; i++){

        cout<<ar[i] <<endl;

    }
    
    
}
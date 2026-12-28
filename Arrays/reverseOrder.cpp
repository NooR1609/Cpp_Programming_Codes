/* Write a program to copy the contents of one
array into another in the reverse order. */


#include <iostream>
using namespace std;

int main(){
    

    int a[] = {2,4,6,5,18,17,36};
    
    int n = sizeof(a)/sizeof(a[0]);          //size of array

    int b[n];


    cout<<"Original Array: ";
    for(int i=0; i<n; i++){
        cout<<a[i] <<" ";
    }
    cout<<endl;
    
    cout<<"Reverse Array: ";
    for(int i=0; i<n; i++){

        b[i] = a[n-1-i];
        cout<<b[i] <<" ";
    }
    cout<<endl;

   
}
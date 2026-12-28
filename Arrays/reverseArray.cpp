/*Write a program to reverse the array without
using any extra array. */

#include <iostream>
using namespace std;

int main(){
    

    int a[] = {2,4,6,5,18,17,36};
    
    int n = sizeof(a)/sizeof(a[0]);          //size of array
//Printing original array
    cout<<"Original Array: ";
    for(int i=0; i<n; i++){
        cout<<a[i] <<" ";
    }
    cout<<endl;

//Reverse

    int i = 0;
    int j = n-1;
    
    while(i<j){
        int temp = a[i];
        a[i] = a[j];
        a[j]= temp;

        i++;
        j--;
    }
//Printing Reverse array
    cout<<"Reverse Array: ";

    for(int i=0; i<n; i++){
        cout<<a[i] <<" ";
    }
    cout<<endl;
}
//Write a program to count digits of a number.

#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter a number: ";
    cin>>n;

    int count = 0;
    if(n==0){
        count=1;
    }
    else{
        while(n!=0){

            n= n/10;
            count++;
        }
    }
    cout<<"count of digits"<<count<<endl;
}
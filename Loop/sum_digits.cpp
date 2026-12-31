//Write a program to find sum of digits of a number.

#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter a number: ";
    cin>>n;

    int sum = 0;
    while(n!=0){
        int num = n%10;
        sum+=num;
        n= n/10;
    }
    cout<<"Sum of Digits = "<<sum<<endl;
}

// Write a recursive function to count the digits of a non-negative integer.

#include <iostream>
using namespace std;

int count(int n){
    if(n < 10) return 1;
    return 1 + count(n/10);
}

int main(){

    int n;
    cout<<"Enter a Number: ";
    cin>>n;

    cout<<"Digit_Count: "<<count(n) <<endl;

}
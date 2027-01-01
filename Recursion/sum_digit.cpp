// Write a recursive function to find the sum of digits of a number.



#include <iostream>
using namespace std;

int sum(int n){

    if(n==0) return 0;
    
    return(n%10) + sum(n/10);
}

int main(){


    int n;
    cout<<"Enter a Number: ";
    cin>>n;

    

    cout<<"Sum of Digits: "<<sum(n) <<endl;

}
/*Print 1 to n

. we have used extra parameter int n*/



#include<iostream>
using namespace std;

void printN(int x, int n){       //Formal Parameter

    if(x>n) return;             //Base case

    cout<<x<<" ";               
    printN(x+1,n);              //call

}

int main(){

    int n;
    cout<<"Enter n: ";
    cin>>n;

    printN(1,n);                 //Actual parameter



}
/* Make a function which calculates 'a' raised to the power 'b' using recursion. */


#include<iostream>
using namespace std;

int power(int a, int b){

    if(b==0) return 1;
    return a*pow(a,b-1);

}

int main(){
    int a;
    cout<<"Enter Base: ";
    cin>>a;

    int b;
    cout<<"Enter Power: ";
    cin>>b;

    cout<<a <<"^" <<b <<" = " <<pow(a,b) <<endl;
}
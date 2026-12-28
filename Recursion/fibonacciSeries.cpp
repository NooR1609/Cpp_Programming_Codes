/* print Fibonacci Number */

#include<iostream>
using namespace std;

int fib(int n){

    if(n == 0){       
        return 0;
    }
    if(n == 1){ 
        return 1;
    }
    int fibN = fib(n-1) + fib(n-2);
    
    return fibN;
}

int main(){

    int n;
    cout<<"Enter n: ";
    cin>>n;

    cout<<"....Fibonacci Series is....\n";

    for(int i = 0; i<n; i++){

        cout<<fib(i)<<" ";
    }
    cout<<endl;
}


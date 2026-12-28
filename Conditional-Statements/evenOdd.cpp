//Take a positive integer and report whether it is even or odd

#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter Number:";
    cin>>n;

    if(n%2 == 0){
        cout<< n <<" is an Even Number\n";
    }
    else{
        cout<< n <<" is a Odd Number\n";
    }
    
}
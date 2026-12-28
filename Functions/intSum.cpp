//Create a function that returns the sum of two integers

#include <iostream>
using namespace std;

int sum(int a, int b){
    return a+b;
}

int main(){

    int a,b;
    cout<<"Enter a and b: ";
    cin>>a>>b;

    cout<<"a+b= "<<sum(a,b)<<endl;;

}

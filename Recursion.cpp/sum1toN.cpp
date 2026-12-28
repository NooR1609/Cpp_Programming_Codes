
#include<iostream>
using namespace std;

int sum(int n){       //Formal Parameter

    if(n==1) return 1;
    return n+sum(n-1);

}

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;

    cout<<"Sum of 1 to " <<n <<" = "<<sum(n) <<endl;
}
/*Print n to 1 */


#include<iostream>
using namespace std;

void printN(int n){

    if (n==0) return;         //Base case

    cout<<n<<endl;           //work
    
    printN(n-1);             //call

}

int main(){

    int n;
    cout<<"Enter n: ";
    cin>>n;

    printN(n);



}
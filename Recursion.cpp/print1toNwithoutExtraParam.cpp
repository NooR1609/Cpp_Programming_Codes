/*Print n to 1 */


#include<iostream>
using namespace std;

void printN(int n){

    if (n==0) return;         //Base case

   
    printN(n-1);             //call

    cout<<n<<endl;           //work

}

int main(){

    int n;
    cout<<"Enter n: ";
    cin>>n;

    printN(n);



}
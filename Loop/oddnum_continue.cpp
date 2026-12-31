//Print odd numbers from 1 to n using continue.


#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter a number: ";
    cin>>n;

    cout<<"Odd Numbers from 1 to n: ";
    for(int i=0; i<=n; i++){
        if(i%2 == 0){
            continue;
        }
        cout<<i<<" ";
    }
    cout<<endl;
}
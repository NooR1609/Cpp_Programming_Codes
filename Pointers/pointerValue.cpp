#include<iostream>
using namespace std;

int main(){
    int x = 10;
    int* ptr = &x;                               // ptr me x ka address store kar diya 

    cout<<x<<endl;

    *ptr = 18;        // x= 18
    
    cout<<x<<endl;                       
}
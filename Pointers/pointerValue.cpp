/*Declare a pointer to an integer, 
print the dereferenced value, and update the value through the pointer*/

#include<iostream>
using namespace std;

int main(){
    int x = 10;
    int* ptr = &x;                               // ptr me x ka address store kar diya 

    cout<<*ptr<<endl;

    *ptr = 18;        // x= 18
    
    cout<<x<<endl;                       
}
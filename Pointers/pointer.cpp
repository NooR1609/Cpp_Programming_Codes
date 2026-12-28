/*Declare a pointer to an integer, 
store the address of an integer variable, print the address.
print the dereferenced value .*/

#include<iostream>
using namespace std;

int main(){
    int x = 3;
    int* ptr = &x;                               // ptr me x ka address store kar diya 

    cout<<&x<<endl;

    cout<<ptr<<endl;                            //ptr me stored x ka address 

     cout<<&ptr<<endl;                        //ptr ke khudka ka adress

    /*  x ki value uske adress se nikal sakte hai
    By using (Derefrence or *Operator) */

    cout<<*ptr<<endl;                       
}
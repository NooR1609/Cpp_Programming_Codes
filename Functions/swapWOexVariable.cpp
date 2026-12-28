/*Swap two numbers without a temporary variable,*/



#include <iostream>
using namespace std;

void swap_num(int &a, int &b){          //&a,&b : Pass by reference.
    a = a+b;      // a = 5 + 10 : 15
    b = a-b;      // b = 15 - 10 : 5 i.e a
    a = a-b;      // a = 15 - 5  : 10. i.e b
    
}



int main(){

    int x,y;
    cout<<"Enter x and y: ";
    cin>>x>>y;

    cout<<"Original x,y: "<<x <<","<<y <<endl;
    
    swap_num(x,y);

    cout<<"Swapped: x,y: "<<x <<","<<y <<endl;
    
}


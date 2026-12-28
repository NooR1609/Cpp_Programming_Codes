/*Swap two numbers using a temporary variable.*/



#include <iostream>
using namespace std;

void swap_num(int &a, int &b){          //&a,&b : Pass by reference.
    int temp = a;
    a = b;
    b = temp;
}

int main(){

    int x,y;
    cout<<"Enter x and y: ";
    cin>>x>>y;

    cout<<"Original : x= "<<x <<",y= "<<y <<endl;
    
    swap_num(x,y);

    cout<<"Swapped: x= "<<x <<",y= "<<y <<endl;

}


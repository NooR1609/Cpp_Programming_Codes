//Swap two numbers through pointers by using a temporary variable.

#include<iostream>
using namespace std;

void swap(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;

}

int main(){
    int x;
    cout<<"Enter x:";
    cin>>x;
    
    int y;
    cout<<"Enter y:";
    cin>>y;

    cout<<"Original x,y: "<<x <<" "<<y <<endl;

    swap(x,y);
    cout<<"Swapped x,y: "<<x <<" "<<y <<endl;


}

#include <iostream>
using namespace std;

int main(){
    // take user input for 5 integers and find the minimum value.

    int ar[5];          //Declaration

    for(int i=0; i<5; i++){
        cout<<"Enter Array Elements: ";
        cin>>ar[i];
    }

int mn = ar[0];

    for(int i=1; i<5; i++){

        if(ar[i]<mn){               //using conditionals
            mn = ar[i];
        }
        
    //    mn = min(mn,ar[i]);        //using min function

    }
    cout<<"minimum value of elements in the Array: "<<mn <<endl;
    
}
#include <iostream>
using namespace std;

int main(){
    // take user input for 5 integers and find the maximum value.

    int ar[5];          //Declaration
    
    

    for(int i=0; i<5; i++){
        cout<<"Enter Array Elements: ";
        cin>>ar[i];
    }

int mx = ar[0];

    for(int i=1; i<5; i++){

        if(ar[i]>mx){               //using conditionals
            mx = ar[i];
        }
        
    //    mx = max(mx,ar[i]);        //using max function

    }
    cout<<"max value of elements in the Array: "<<mx <<endl;
    
}
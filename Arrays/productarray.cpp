#include <iostream>
using namespace std;

int main(){
    // take user input for 3 integers and calculates their sum

    int ar[3];          //Declaration
    int prod = 1;
    

    for(int i=0; i<3; i++){
        cout<<"Enter Array Elements: ";
        cin>>ar[i];
    }

    for(int i=0; i<3; i++){
        
        prod *= ar[i];

    }
    cout<<"Product of elements of Array: "<<prod <<endl;
    
}
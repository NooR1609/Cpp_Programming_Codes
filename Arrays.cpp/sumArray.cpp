#include <iostream>
using namespace std;

int main(){
    // take user input for 5 integers and calculates their sum

    int ar[5];          //Declaration
    int sum = 0;
    

    for(int i=0; i<5; i++){
        cout<<"Enter Array Elements: ";
        cin>>ar[i];
    }

    for(int i=0; i<5; i++){
        
        sum += ar[i];

    }
    cout<<"Sum of elements of Array: "<<sum <<endl;
    
}
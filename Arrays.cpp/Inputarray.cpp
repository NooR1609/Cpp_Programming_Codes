#include <iostream>
using namespace std;

int main(){
    // take input and store 5 integers and print twice the value.
    // and then update the value of ar[0].

    int ar[5];               //Declaration

    for(int i=0; i<5; i++){
        cout<<"Enter Array Elements: ";
        cin>>ar[i];

        

    }
    

    for(int i=0; i<5; i++){

        cout<<ar[i]*2<<" ";
       

    }
    ar[0] = 50;
    cout<<endl;

    for(int i=0; i<5; i++){

        cout<<ar[i]<<" ";
    }
  
    
        
}
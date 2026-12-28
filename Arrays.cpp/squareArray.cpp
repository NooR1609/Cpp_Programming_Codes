/*Take array elements as input and print the square of the elements.*/


#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter n: ";
    cin>>n;

    int ar[n];          //Declaration
    
    

    for(int i=0; i<n; i++){
        cout<<"Enter Array Elements: ";
        cin>>ar[i];

        

    }
    

    cout<<"....Square of Elements...."<<endl;

    for(int i=0; i<n; i++){
        
        int square= pow(ar[i],2);        //using power function

        cout<<square <<endl;

    }
    
    
}
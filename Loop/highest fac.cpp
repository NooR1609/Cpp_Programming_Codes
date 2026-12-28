// Find the highest factor of n other than n itself.


#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter Number:";
    cin>> n;


    int f = 1;

    
    for(int i = n/2; i>=1; i--){
        
        
        if( n % i == 0){
            
            f = i;
            break;           
        }

       
    }

    cout<< f <<endl;
   
}




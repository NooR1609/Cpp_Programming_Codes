//WAP to check if a number is composite or prime .


#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter Number:";
    cin>> n;

    if(n==1, n==2, n==3){
        cout<<"Neither compostie nor prime\n";
    }


    
    
    for(int i = 2 ; i<= n/2 ; i++){
        
        
        if( n % i == 0){

            break;           
        }

       
    }

    cout<< n <<" is a composite number\n";

    else{
        cout<<"Prime No\n";
    }
   
}




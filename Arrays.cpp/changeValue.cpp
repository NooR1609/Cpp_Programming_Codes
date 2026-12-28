/* Given an array of integers, change the value of
all odd indexed elements to its second multiple and
increment all even indexed value by 10. */


#include <iostream>
using namespace std;

int main(){
    
    int ar[] = {2,4,5,6,7,9,9};

    int n=sizeof(ar)/sizeof(ar[0]);
    cout<<"Size of array: "<<n<<endl;

    cout<<"Original Array: ";
    for(int i=0; i<n; i++){
        cout<<ar[i]<<" ";
    }
    cout<<endl;

    //odd index-> x*2
    //even index-> x+10
    
    for(int i=0; i<n; i++){
        if(i%2 != 0){
            ar[i] *=2;
            
        }
        
        else{
            ar[i] +=10;
        }
    }

    cout<<"Changed Array: ";
    for(int i=0; i<n; i++){
        cout<<ar[i]<<" ";
    }
    cout<<endl;
    
}
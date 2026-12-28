/* Find the largest and the second largest element in the given array n*/


#include <iostream>
using namespace std;

int main(){
    

    int ar[] = {2,4,6,5,18,17,36};
    int n = sizeof(ar)/sizeof(ar[0]);          //size of array
    
    int mx = INT_MIN;

    for(int i=0; i<n; i++){
        
        mx = max(mx,ar[i]);        //using max function

    }


    int smax = INT_MIN;
    for(int i=0; i<n; i++){
        if(ar[i] != mx){
            smax = max(smax,ar[i]);
        }
    }

    cout<<"Largest Value: "<<mx <<endl;
    cout<<"2nd Largest Value: "<<smax <<endl;
}
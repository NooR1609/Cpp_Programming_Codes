/*Find the difference between the sum of elements
at even indices to the sum of elements at odd indices.*/


#include <iostream>
using namespace std;

int main(){
    
    int ar[] = {2,4,5,6,7,9,9};

    int evenSum = 0;
    int oddSum = 0;

    int n=sizeof(ar)/sizeof(ar[0]);
   

    cout<<"Original Array: ";
    for(int i=0; i<n; i++){
        cout<<ar[i]<<" ";
    }
    cout<<endl;

    for(int i=0; i<n; i++){
        if(i%2 == 0){
            evenSum += ar[i];
            
        }
        
        else{
            oddSum += ar[i];
        }
    }

    int diff = evenSum - oddSum;

    cout<<"Even Index Sum: "<<evenSum <<endl;
    cout<<"Odd Index Sum: "<<oddSum <<endl;
    cout<<"Diff. b/w Sum of even & odd index : "<<diff <<endl;
}
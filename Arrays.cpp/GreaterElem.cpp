/* Count the number of elements in given array
greater than a given number x. */


#include <iostream>
using namespace std;

int main(){
    
    int ar[] = {12,8,2,4,5,3,7,9};
    int x = 4;

    int count = 0;

    int n = sizeof(ar)/sizeof(ar[0]);
    // cout<<"Size of array: "<<n<<endl;


    cout<<"Original array: ";
    for(int i=0; i<n; i++){
        cout<<ar[i]<<" ";
    }
    cout<<endl;

    for(int i=0; i<n; i++){
        if(ar[i]>x){
            count++;
        }
        
    }
    cout<<"No. of Elements > 4: "<<count <<endl;
}
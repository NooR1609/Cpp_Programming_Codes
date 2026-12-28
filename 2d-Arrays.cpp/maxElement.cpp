/*Find the maximum element in a given matrix. */

#include <iostream>
using namespace std;

int main(){

   int arr[4][3] = {13,12,33,54,35,96,47,117,89,32,71,65};
   
   int mx = INT_MIN;

    for(int i=0; i<4; i++){
        for(int j=0; j<3; j++){

            cout<<arr[i][j]<<" ";

            mx = max(mx,arr[i][j]);        //using max function

        }
        cout<<endl;
    }
    cout<<"max value of elements in the matrix: "<<mx <<endl;
    
}
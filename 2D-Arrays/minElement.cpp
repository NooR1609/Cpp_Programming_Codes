/*Find the minimum element in a given matrix.*/

/*Find the maximum element in a given matrix. */

#include <iostream>
using namespace std;

int main(){

   int arr[4][3] = {42,96,33,54,35,47,18,117,89,32,71,65};
   
   int mn = INT_MAX;

    for(int i=0; i<4; i++){
        for(int j=0; j<3; j++){

            cout<<arr[i][j]<<" ";

            mn = min(mn,arr[i][j]);        //using min function

        }
        cout<<endl;
    }
    cout<<"max value of elements in the matrix: "<<mn <<endl;
    
}
/*Find the sum of all elements in a given matrix.*/

#include <iostream>
using namespace std;

int main(){

    int arr[3][3] = {4,2,5,6,1,6,9,2,3};
    int sum = 0;

    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            
            cout<<arr[i][j]<<" ";
            sum+=arr[i][j];
        }
        
        cout<<endl;
    }
    cout<<"Sum of all Elements: "<<sum <<endl;  
}
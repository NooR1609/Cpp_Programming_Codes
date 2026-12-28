/*Given a matrix ‘a’ of dimension n x m and 2 coordinates (l1, r1) and (l2, r2). 
Return the sum of the rectangle from (l1,r1) to (l2, r2).

1  2  3  4
5 |6  7|  8
9 |10 11|12
13|14 15|16
17|18 19|20

*/


//coordinates (1,1),(4,2)

#include <iostream>
using namespace std;

int main(){

    int arr[5][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16},{17,18,19,20}};
    int sum = 0;

    for(int i=1; i<5; i++){
        for(int j=1; j<3; j++){
            
            cout<<arr[i][j]<<" ";
            sum+=arr[i][j];
        }
        
        cout<<endl;
    }
    cout<<"Sum of given coordinate Elements: "<<sum <<endl;  
}
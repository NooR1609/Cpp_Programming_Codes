/* Take Input of the elements of matrix and print the matrix*/

#include <iostream>
using namespace std;

int main(){

    int r;
    cout<<"Enter No. of Rows: ";
    cin>>r;

    int c;
    cout<<"Enter No. of Coulmn: ";
    cin>>c;

    int ar[r][c];

    for(int i=0; i<r; i++){        //Rows

        cout<<"Enter elements of Row "<<i+1<<":";

        for(int j=0; j<c; j++){     //Coulumn
            
            cin>>ar[i][j];
        }
        
    }

    cout<<"..Transpose Matrix..\n";

    for(int j=0; j<c; j++){        //Rows

        for(int i=0; i<r; i++){     //Coulumn

            cout<<ar[i][j]<<" ";

        }

        cout<<endl;

    }
}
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

        for(int j=0; j<c; j++){     //Column
            
            cin>>ar[i][j];
        }
        
    }

    cout<<"..Matrix..\n";

    for(int i=0; i<r; i++){        //Rows

        for(int j=0; j<c; j++){     //Column

            cout<<ar[i][j]<<" ";

        }

        cout<<endl;

    }
}
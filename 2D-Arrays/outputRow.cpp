#include <iostream>
using namespace std;

int main(){

    int ar[2][3];
    ar[0][0] = 6;
    ar[0][1] = 1;
    ar[0][2] = 2;

    ar[1][0] = 4;
    ar[1][1] = 3;
    ar[1][2] = 5;

    for(int i=0; i<2; i++){        //Rows

        for(int j=0; j<3; j++){     //Coulumn

            cout<<ar[i][j]<<" ";

        }
       cout<<endl;
    }
}
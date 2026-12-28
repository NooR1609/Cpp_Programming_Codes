//1. Print a solid rectangle of stars with user-entered row and column counts.


#include <iostream>
using namespace std;

int main()
{

    int n;                  //no. of row
    cout<<"Enter no of rows:";
    cin>>n;
    int m;                  //no. of column
    cout<<"Enter no of column:";
    cin>>m;


    for (int i=1; i<=n; i++)
    {
        for(int j=1; j<=m; j++)
        {

            cout<<"* ";


        }
        cout<<endl;

    }

        
}
    
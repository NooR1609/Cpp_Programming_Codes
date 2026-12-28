/*
Print a number square in which each row contains 1 2 3 ... n
1 2 3 4 
1 2 3 4
1 2 3 4
*/



#include <iostream>
using namespace std;

int main()
{

    int n;                  //no. of row = column
    cout<<"Enter n:";
    cin>>n;
    


    for (int i=1; i<=n; i++)
    {
        for(int j=1; j<=n; j++)
        {

            cout<<j;


        }
        cout<<endl;

    }

        
}

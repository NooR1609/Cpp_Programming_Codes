/*
Print a number square in which each row contains 1s 2s 3s ... n 
1 1 1 1
2 2 2 2 
3 3 3 3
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

            cout<<i;


        }
        cout<<endl;

    }

        
}

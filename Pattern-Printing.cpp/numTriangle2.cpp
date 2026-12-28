/*
Print a number triangle: row 1 contains 1, row 2 contains 2 2, and so on.
1
2 2
3 3 3
4 4 4 4

*/



#include <iostream>
using namespace std;

int main()
{

    int n;                 
    cout<<"Enter n:";
    cin>>n;
    


    for (int i=1; i<=n; i++)
    {
        for(int j=1; j<=i; j++)
        {

            cout<< i <<" ";


        }
        cout<<endl;

    }

        
}

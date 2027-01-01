/*
Print a odd number triangle: row 1 contains 1, row 2 contains 1 3, and so on.
1
1 3
1 3 5
1 3 5 7
*/



#include <iostream>
using namespace std;
int main()
{

    int n;                 
    cout<<"Enter n:";
    cin>>n;
    


    for (int i=1; i<=n; i+=2)
    {
        for(int j=1; j<=i; j+=2)
        {

            cout<< j <<" ";


        }
        cout<<endl;

    }

        
}

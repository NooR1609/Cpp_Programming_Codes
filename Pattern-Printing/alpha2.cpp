/*
Print a number square in which each row contains A B C D
A A A A
B B B B 
C C C C 
D D D D 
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

            cout<<char(i+64 )<<" ";


        }
        cout<<endl;

    }

        
}

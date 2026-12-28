//2. Print a solid rectangle of stars with user-entered row and column counts.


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

            cout<<"* ";


        }
        cout<<endl;

    }

        
}
    
/*Print the given pattern

1
A B
1 2 3
A B C D
1 2 3 4 5

#include <iostream>
using namespace std;

int main()
{

    int n;                 
    cout<<"Enter n:";
    cin>>n;
    


    for (int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){

            if(i%2!=0){                   //row is odd
                cout<<j <<" ";
            }
            else{
                cout<<char(j+64)<<" ";
            }

        }
        cout<<endl;
    }
}
*/

/*Print the given pattern

1
A B
1 2 3
A B C D
1 2 3 4 5

*/

#include <iostream>
using namespace std;

int main()
{

    int n;                 
    cout<<"Enter n:";
    cin>>n;
    


    for (int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){

            if(i%2==0){                   //row is even
                cout<<char(j+64)<<" ";
            }
            else{

                cout<<j <<" ";
                
            }

        }
        cout<<endl;
    }
}

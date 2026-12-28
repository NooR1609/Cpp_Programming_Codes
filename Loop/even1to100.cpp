// Print all the even no. b/w 1 to n


#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;

    cout<<"\n...Even Natural Numbers...\n";
    for(int i=1; i<=n; i++){

        if(i%2==0){

            cout<< i <<" ";

        }

        
    }
    cout<<endl;
}

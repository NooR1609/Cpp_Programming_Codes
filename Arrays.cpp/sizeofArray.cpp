// calculate size of given array

#include <iostream>
using namespace std;

int main(){
    
    int ar[] = {1,3,2,4,5,6,7,8,7,6,5};

    int n=sizeof(ar)/sizeof(ar[0]);
    cout<<"Size of array: "<<n<<endl;

}
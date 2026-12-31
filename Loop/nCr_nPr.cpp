//Calculate nPr using functions for factorial.

//Combination = n!/(r!*(n-r)!)
//permutation = n!/(n-r)!



#include <iostream>
using namespace std;

int main(){
    int n,r;
    cout<<"Enter n,r: ";
    cin>>n>>r;

    int a = 1;
    for(int i=1; i<=n; i++){          //n!
        a *= i;
    }

    int b = 1;
    for(int i=1; i<=r; i++){        //r!
        b *= i;
    }

    int c = 1;
    for(int i=1; i<=n-r; i++){        //(n-r)!
        c *= i;
    }

    cout<<"nCr: "<<a/(b*c) <<endl;
    cout<<"nPr: "<<a/c <<endl;



}



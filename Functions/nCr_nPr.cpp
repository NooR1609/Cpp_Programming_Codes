//Calculate nCr and nPr using function for factorial.

/* FORMULA 
combination = n!/(r!*(n-r)!)
permutation = n!/(n-r)! 
*/


#include <iostream>
using namespace std;

int fact(int x){

    int f=1;
    for(int i=1; i<=x; i++){
        f *= i;
    }
    return f;
}

int main(){
    int n,r;
    cout<<"Enter n,r: ";
    cin>>n>>r;

    int a = fact(n);
    int b = fact(r);
    int c = fact(n-r);

    cout<<"nCr: "<<a/(b*c) <<endl;
    cout<<"nPr: "<<a/c <<endl;


}



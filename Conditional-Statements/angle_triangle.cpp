/*Take input of three angles, 
check whether they form a valid triangle 
and classify it as acute, right, or obtuse. */


#include <iostream>
using namespace std;

int main(){

    int x,y,z;
    cout<<"Enter three angles x,y,z: ";
    cin>>x>>y>>z;

    if(x>0 && y>0 && z>0 && x+y+z == 180){
        cout<<"Valid Triangle.\n";

        if (x<90 && y<90 && z<90){
            cout<<"Acute Angle Triangle.\n";
        }
        else if(x==90 || y==90 || z==90){
            cout<<"Right Angle Triangle.\n";
        }
        else cout<<"Obtuse Angle Triangle.\n";
    }
    else cout<<"NOT a Valid Triangle.\n";
}


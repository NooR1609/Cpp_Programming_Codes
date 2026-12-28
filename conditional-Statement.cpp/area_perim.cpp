/*take input of the length and breadth of a rectangle, 
print its area and perimeter
determine whether its area is greater than its perimeter. */



#include <iostream>
using namespace std;

int main(){

    int length;
    cout<<"Enter Length:";
    cin>>length;

    int breadth ;
    cout<<"Enter breadth:";
    cin>>breadth;

    int area = length*breadth;
    int perimeter = 2*(length+breadth);

    cout<<"Area: "<<area<<endl;
    cout<<"Perimeter: "<<perimeter<<endl;


    if(area>perimeter){
        cout<<"Area is greater than its perimeter \n";
    }

    else if(perimeter>area){
        cout<<"Perimeter is greater than its area \n";
    }

    else {cout<<"Perimeter is equal to its area \n";
    }

    
}
//Given point (x,y), identify quadrant I, II, III, IV, x-axis, y-axis, or origin.


#include <iostream>
using namespace std;

int main(){

    int x,y;
    cout<<"Enter x,y: ";
    cin>>x>>y;

    if(x==0 && y==0){
        cout<<"Origin\n";
    }

    else if(x>0 and y==0){
        cout<<"X-Axis.\n";
    }

    else if(x==0 && y>0){
        cout<<"Y-Axis.\n";
    }

    else if(x>0 && y>0){              //x,y=(+,+)
        cout<<"First Quadrant\n";
    }

    else if(x>0 && y<0){             //x,y=(+,-)
        cout<<"Second Quadrant\n";
    }

    else if(x<0 && y<0){             //x,y=(-,-)
        cout<<"Third Quadrant\n";
    }

    else if(x<0 && y>0){             //x,y=(-,+)
        cout<<"Fourth Quadrant\n";
    }

}








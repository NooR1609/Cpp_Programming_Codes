/*Write a program to store roll number and marks obtained by 4 students 
side by side in a matrix. */

#include <iostream>
using namespace std;

int main(){

    int arr[4][2] = {{1,90},{2,95},{3,92},{4,97}};   //Dec & initialization 


    cout<<"R No.- Marks\n";

    for(int i=0; i<4; i++){
        for(int j=0; j<2; j++){

            cout<<arr[i][j] <<"     ";
        }
        cout<<endl;

    }       

}


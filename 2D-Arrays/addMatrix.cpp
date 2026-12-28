/*Write a program to add two matrices.*/

#include <iostream>
using namespace std;

int main(){

    int a[3][3] = {4,2,5,6,1,6,9,2,3};       //Matrix A
    int b[3][3] = {9,3,2,7,4,8,5,2,1};       //Matrix B
    int c[3][3];                            //Matrix A+B

    cout<<"Matrix A:\n";
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }  
 
  cout<<"Matrix B:\n";
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }  

    cout<<"\n...Matrix A+B...\n";
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            
            c[i][j] = a[i][j]+b[i][j];
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }  


       
}
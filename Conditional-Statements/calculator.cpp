/*Create a calculator that performs +, -, *, / and % using switch and separate functions. 
Read two numbers and an operator; 
handle division and modulus by zero. */

#include <iostream>
using namespace std;

float add(float x,float y) {return x+y;}
float subtract(float x,float y){return x-y;}
float multiply(float x,float y){return x*y;}
float divide(float x,float y){return x/y;}

int getmod(float x, float y){
    return (int)x % (int)y;
}

int main(){

    float a,b;
    cout<<"Enter a,b: ";
    cin>>a>>b;

    char op;
    cout<<"Enter operator (+ - * / %): ";
    cin>>op;

    cout<<"Answer: ";
    switch(op){
        case '+': cout<< add(a,b)<<endl; break;
        case '-': cout<< subtract(a,b)<<endl; break;
        case '*': cout<< multiply(a,b)<<endl; break;
        case '/': if(b==0){
            cout<<"Division by zero is not Allowed.\n";
        } 
        else cout<< divide(a,b)<<endl; break;

        case '%': if((int)b == 0){
            cout<<"Modulus by zero is not allowed.\n";
        } 
        else cout<< getmod(a,b)<<endl; break;

        default: cout<<"Invalid Operator.\n";      
    }
}
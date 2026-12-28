/*Take input of cost price and selling price, 
report profit, loss, or no profit/no loss, and print the amount*/


#include <iostream>
using namespace std;

int main(){

    int cp;
    cout<<"Enter Cost_Price:";
    cin>>cp;

    int sp;
    cout<<"Enter Selling_Price:";
    cin>>sp;

    int amount = sp-cp;

    if(cp<sp){
        cout<<"Profit: "<<amount <<endl;
    }
    else if(cp>sp){
        cout<<"Loss: "<<amount <<endl;
    }

    else cout<<"No Profit_No Loss \n";
  
}
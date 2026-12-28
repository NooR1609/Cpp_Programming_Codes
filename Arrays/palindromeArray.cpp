/* If an array arr contains n elements, then
check if the given array is a palindrome or not. */

#include <iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter No. of Elements: ";
    cin>>n;

//Taking input
    int a[n];
    for(int i=0; i<n; i++){
        cout<<"Enter Array Elements: ";
        cin>>a[i];
    }
   
//Printing original array
    cout<<"Original Array: ";
    for(int i=0; i<n; i++){
        cout<<a[i] <<" ";
    }
    cout<<endl;

    bool isPalindrome = true;

    for(int i=0; i<n/2; i++){
        
        if(a[i] != a[n-1-i]){
            isPalindrome = false;
            break;
        }   
    }

    if(isPalindrome){
        cout<<"Given array is Palindrome.";
    }
    
    else cout<<"Given array is NOT A Palindrome.";
    
}
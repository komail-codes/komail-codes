#include<iostream>
using namespace std;
int main(){
    double number[3] ; 

    cout << " Enter a Number : "; 
    cin >> number[0] >> number[1] >> number[2] ;
    
    cout << " the Largest Number is  :"<< max(max(number[0],number[1]),number[2])<<endl;
    cout << " The Smallest Number is :"<< min(min(number[0],number[1]),number[2])<<endl;


    return 0; 


}
#include<iostream>
using namespace std ;

void sumOfThree(int a ,int b,int c){
    int sum = a + b + c;
    cout<< "Sum: " <<sum<<endl ;
}
int main(){
    int a , b , c ;
    cout << "Enter the numbers:- ";
    cin >> a >> b >> c ;
    sumOfThree(a,b,c) ;
}
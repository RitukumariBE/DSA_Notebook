// Write a function recieves 3 numbers,and it prints their 

#include<iostream>
using namespace std ;
void minOfThree(int a,int b ,int c){
    if((a > b) && (a > c)) cout << a << " is smaller" << endl ;
    else if ((b > a) && (b > c)) cout << b << " is smaller" << endl ;
    else cout << c << " is smaller" << endl ;
}
int main(){
    minOfThree(71,34,19);

}
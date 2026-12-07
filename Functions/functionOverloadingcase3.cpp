#include<iostream>
using namespace std ;
void fun(int x,char ch){
    cout << "int ,char" << endl ;
}

void fun(char ch , int x){
    cout << "Char ,int " << endl;
}
int main(){
    // fun(4,5); --> error
    fun(34, 'y');
}
#include<iostream>
#include<vector>
using namespace std ;

void change(int y[]){ // Pass by Value
    y[0] = 20 ;
}

int main(){
    int x[] = {6 , 1 , 2} ;
    change(x) ;
    cout << x[0] << endl ;
}
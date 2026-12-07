#include<iostream>
using namespace std ;
void swap(int* a,int* b){
    int temp = *a ;
    *a = *b ;
    *b = temp ;
}
int main(){
    int a = 2 , b = 8 ;
    cout << a << " " << b << endl ;
    swap(&a ,&b ) ;
    cout << a << " " << b << endl;
}
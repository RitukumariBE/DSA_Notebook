#include<iostream>
using namespace std ;
int main(){
    int marks[] = {74 , 96 , 91 , 57 , 62 , 35} ;
    cout << marks << endl ;
    cout<< marks[2] << endl ; // to print the elements of the array
    cout<< marks[4] << endl ;

    marks[2] = 23 ; // to update the elements of the array
    cout << marks[2] << endl ;

    cin >> marks[2] ;
    cout << marks[2] ;
}
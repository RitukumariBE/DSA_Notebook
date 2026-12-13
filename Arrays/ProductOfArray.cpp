#include<iostream>
using namespace std ;
int main(){
    int n ;
    cout << "Enter the size of array :- " ;
    cin >> n ;
    int arr[n] ;
    int s = sizeof(arr)/4 ;
    int prod = 1;
    for (int i = 0 ; i <= s - 1 ; i++){
        cin >> arr[i] ;
        prod = prod*arr[i] ;
    }
    cout <<"The product is : " << prod;

}
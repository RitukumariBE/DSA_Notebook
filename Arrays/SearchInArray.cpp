#include<iostream>
using namespace std ;
int main(){
    int n , a;
    cout << "Enter the size of the array:- " ;
    cin >> n ;
    cout << "Enter the search element:- " ;
    cin >> a ;
    int arr[] = {21 , 32, 45 , 98 , -12 , -75 , -98 , 15} ;
    int size = sizeof(arr)/4 ;
    for(int i= 0 ; i <= size - 1 ; i++){
        if(a == arr[i]){
             cout << "Found and the index is " << i ;
             break ;
        }
    }
}
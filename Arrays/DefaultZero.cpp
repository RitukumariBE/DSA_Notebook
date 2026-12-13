#include<iostream>
using namespace std ;
int main(){
    // int arr[10] = {} // Default 0
    int arr[10] = {43 , 13 ,15 ,23} ;
    int n = sizeof(arr) / 4 ;
    for(int i = 0 ; i <= n - 1 ; i ++) {
        cout << arr[i] << " " ;
    }
}
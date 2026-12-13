#include<iostream>
using namespace std ;
int main(){
    int n ;
    cin >> n ;
    int arr[n] ;
    int size = sizeof(arr)/4 ;
    for(int i = 0 ; i <= size - 1 ; i++){
        cin >> arr[i] ;
    }
    int max = arr[0];
    for (int i = 0 ; i <= size - 1 ; i++){
        if(max<= arr[i]) max = arr[i] ;
    }

    cout << max ;

}
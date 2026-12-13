#include<iostream>
using namespace std ;
int main(){
    // int n ;
    // cin >> n ;
    // int arr[n] ;
    // int size = sizeof(arr)/4 ;
    // for(int i = 0 ; i <= size - 1 ; i++){
    //     cin >> arr[i] ;
    //}
    int arr[] = {21 , 32, 45 , 98 , -12 , -75 , -98 , 15} ;
    int size = sizeof(arr)/ 4 ;
    int mx = INT_MIN;
    for (int i = 0 ; i <= size - 1 ; i++){
        mx = max(mx ,arr[i]) ;
    }

    cout <<"The max  element is :" << mx;

}
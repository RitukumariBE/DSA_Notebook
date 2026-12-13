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
    int min = INT_MAX;
    for (int i = 0 ; i <= size - 1 ; i++){
        if(min >= arr[i]) min = arr[i] ;
    }

    cout <<"The min element is :" << min;

}
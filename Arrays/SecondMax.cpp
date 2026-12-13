#include<iostream>
using namespace std ;
int main(){
    int arr[] = {4 , 2 , 6 , 8 , 1 , 9 , 2} ;
    int s = sizeof(arr)/4 ;
    int mx = INT_MIN ;
    for(int i = 0 ; i <= s - 1 ; i++){
        mx = max(arr[i],mx ) ;
    }
    int secondmx= INT_MIN ;
    for(int i = 0 ; i <= s - 1 ; i++){
        if ( arr[i] >= secondmx && arr[i] < mx){
            secondmx = arr[i] ;
        }
    }

    cout << "Second Max :" << secondmx ;
}
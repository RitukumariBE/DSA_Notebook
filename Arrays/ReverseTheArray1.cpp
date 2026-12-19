#include<iostream>
#include<vector>
using namespace std ;
int main(){
    int arr[5] = {3, 1 , 2 , 4 ,5 };
    int si = sizeof(arr) / 4 ;
    for(int i = 0 ; i <= si - 1 ; i ++){
        if(i == si-1-i) break ;
        else{
            int temp = arr[i] ;
            arr[i] = arr[si - 1 - i] ;
            arr[si - i - 1] = temp ;
        }
    }
    for(int i = 0 ; i <= si - 1 ; i ++){
        cout << arr[i] << endl ;
    }
}
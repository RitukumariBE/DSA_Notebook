#include<iostream>
#include<vector>
using namespace std ;
int main(){
    int arr[5] = {3, 1 , 2 , 4 ,5 };
    int rev[5];
    int si = sizeof(arr) / 4 ;
    for(int i = 0 ; i <= si - 1 ; i ++){
        rev[si - 1 - i] = arr[i] ;
    }
    for(int i = 0 ; i <= si - 1 ; i ++){
        cout << rev[i] << endl ;
    }
}
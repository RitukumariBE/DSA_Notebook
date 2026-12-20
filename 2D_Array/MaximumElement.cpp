#include<iostream>
using namespace std ;
int main(){
    int arr[3][4] = {{1, 1, 1, 1},{1, 1, 1, 1},{1, 1, 3, 1}};
    int sum = 0 ;
    int mx = INT_MIN ;
    for(int i= 0;i< 3 ; i++){
        for(int j = 0;j<4;j++){
            mx = max(arr[i][j],mx);
        }
    }
    cout<< mx ;
}
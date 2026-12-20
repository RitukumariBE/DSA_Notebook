#include<iostream>
using namespace std ;
int main(){
    int arr[3][4] = {{2, 3, 5, 57},{10, 14, 11, 87},{51, 71, 54, 14}};
    int mn = INT_MAX ;
    for(int i= 0;i< 3 ; i++){
        int mx = INT_MIN ;
        
        for(int j = 0;j<4;j++){
            mx = max(mx , arr[i][j]) ;
        }
       mn = min(mx , mn) ; 
    }
    cout << mn ;
}
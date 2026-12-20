#include<iostream>
using namespace std ;
int main(){
    int arr[3][4] = {{1, 1, 1, 1},{1, 10, 1, 1},{1, 1, 3, 1}};
    int mxsum = INT_MIN ;
    int mxrow ;
    for(int i= 0;i< 3 ; i++){
        int sum = 0 ;
        for(int j = 0;j<4;j++){
            sum = sum + arr[i][j] ;
        }
        if(sum>mx){
            mxrow = i ;
            mxsum = sum ;
        }
    }
    cout << mxrow << endl ;
    cout<< mxsum ;
}
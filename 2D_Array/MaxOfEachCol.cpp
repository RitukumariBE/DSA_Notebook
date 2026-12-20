#include<iostream>
using namespace std ;
int main(){
    int arr[3][4] = {{5, 8, 1, 2},{9, 9, 4, 4},{7, 0, 3, 5}};
    int mx = INT_MIN ;
    for(int j= 0;j< 4 ; j++){
        int mn = INT_MAX ;
        for(int i = 0;i<3;i++){
           mn = min(mn,arr[i][j]);
        }
        cout << mn << " " ;
        mx = max(mx , mn) ;
    }
    cout<<endl ;
    cout << mx ;
}
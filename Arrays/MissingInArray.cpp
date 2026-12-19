#include<iostream>
#include<vector>
using namespace std ;
int main(){
    int arr[] = {1 , 2, 3, 4} ;
    int mi = INT_MAX ;
        int flag = false ;
        int ans ;
        int s = sizeof(arr)/4 ;
        for(int i=0;i<s;i++){
            mi = min(arr[i],mi) ;
        }
        for(int i = mi ; i <= s+ mi ; i++){
            for(int j = 0 ; j <s ; j++){
                if(i == arr[j]){
                    flag = true ;
                    continue ;
                }
            }
            if(flag == false){
                ans = i ;
                cout << ans << endl ;
                break ;
            }
        }
    
}
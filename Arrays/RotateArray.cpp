#include<iostream>
using namespace std ;
int main(){
    int arr []= {1,2,3,4,5,6,7} ;
    int rotate = 3 ;
    int s = sizeof(arr)/4 ;
    int i = 1 ;
    int r[s];
    for(int i = 0 ; i <= s - 1 ; i++){
        int e = i + rotate ;
        if(e >= s ) {
            int j = e -s  ;
            r[j] = arr[i] ;
        }
        else{
            r[e] = arr[i] ;
        }
    }
    for(int i = 0 ; i <= s - 1 ; i++){
        cout << r[i] << " " ;
    }
    cout << endl ;
    
}
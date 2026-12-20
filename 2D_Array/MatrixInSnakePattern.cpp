#include<iostream>
using namespace std ;
int main(){
    int arr[3][4] = {{2, 3, 5, 57},{10, 14, 11, 87},{51, 71, 54, 14}};
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 4 ; j++){
            if(i % 2 == 0){
                cout << arr[i][j] << " " ;
            }
            else{
                cout << arr[i][4-1-j] <<" " ;
            }
        }
    }
}
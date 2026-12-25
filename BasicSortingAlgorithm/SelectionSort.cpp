#include<iostream>
#include<vector>
using namespace std ;
void print(vector<int> &arr){
    for (int ele : arr){
        cout<< ele << " " ;
    }
    cout << endl ;
}
int main(){
    vector<int> arr = {5,4,3,6,2,1} ;

    int n = arr.size();
    print(arr) ;
    for(int i = 0 ; i < n-1;i++){
        int mn = arr[i] ;
        int mnIdx = i ;
        bool flag = false ;
        for(int j = i; j <n  ; j++){
            if(arr[j] < mn){
                mn = arr[j] ;
                mnIdx = j ;
                flag = true ;
            }
        swap(arr[i],arr[mnIdx]);
        }
        print(arr);
        if(flag == false) break ;
    
    }
}
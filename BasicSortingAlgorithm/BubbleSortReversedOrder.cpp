// Write a bubble sort code in such a way ,such that after every pass,the smallest element comes at the right place.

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
    int totalswaps = 0 ;
    for(int i = n - 1 ; i > 0 ;i--){
        int swaps = 0 ;
        for(int j = n - 1 ; j > 0; j--){
            if(arr[j] < arr[j-1]){
                swap(arr[j],arr[j-1]);
                swaps++ ;
                totalswaps++ ;
            }
        }
        print(arr);
        if(swaps==0) break ;
    }
    print(arr) ;
    cout << totalswaps ;
}
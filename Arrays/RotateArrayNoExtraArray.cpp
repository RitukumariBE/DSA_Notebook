#include<iostream>
#include<vector>
using namespace std ;
void Print(vector<int>& arr){
    for(int ele : arr){
        cout << ele << " " ;
    }
    cout << endl ;
}
int main(){
    vector<int> arr = { 1 , 2 , 3, 4, 5, 6, 7};
    int i = 0 , j = arr.size() - 1 ;
    int r = 3;
    int rotate = 3;
    while(i < j){
        swap(arr[i],arr[j]);
        i++ ;
        j-- ;
    }
    Print(arr) ;
    int k = 0 ;
    while(k < rotate){
        swap(arr[k],arr[rotate - 1]);
        k++ ;
        rotate-- ;
    }
    int z = arr.size() - 1 ;
    while(r < z){
        swap(arr[r],arr[z]);
        r++ ;
        z-- ;
    }
    Print(arr);
}
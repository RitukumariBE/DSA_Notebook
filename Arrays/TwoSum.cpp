#include<iostream>
#include<vector>
using namespace std ;
int main(){
    vector<int> v = {2,7,11,15};
    int target = 9 ;
    int flag = false ;
    int indices1,indices2 ;
    for(int i = 0 ; i < v.size();i++){
        for(int j = i+1 ; j < v.size();j++){
            int f = target - v[i] ;
            if(f == v[j]){
                flag = true ;
                indices1 = i ;
                indices2 = j ;
                break ;

            }
        }
        if(flag == true) break ;
    }
    cout << indices1 << indices2 << endl ;
}
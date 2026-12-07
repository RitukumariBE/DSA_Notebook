#include<iostream>
#include<cmath>
using namespace std ;
int max(int a,int b, int c){
    if(a>=b && a >=c) return a ;
    else if( b>=a && b >= c) return b ;
    else return c;
}

int main(){
    //cout<<max(51,78)<<endl ;
    // cout <<max(52,31,65)<<endl ; --> error
}
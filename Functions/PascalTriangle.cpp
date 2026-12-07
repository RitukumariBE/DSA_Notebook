#include<iostream>
using namespace std ;
int fact(int a){
    int fact = 1 ;
    for(int i = 1 ; i <= a ; i++ ){
        fact *= i ;
    }
    return fact ;
}

int combination(int a , int b){
    int comb = fact(a) / (fact(b)*fact(a-b)) ;
    return comb ;
}
int main(){
    int n ;
    cout << "Enter your input :" ;
    cin >> n ;



    for (int i= 0 ; i <= n ; i ++){

        for ( int j = 1 ; j <= n - i ; j++){
            cout << " " ;
        }
        for (int j = 0 ; j <= i ; j ++) {
            int result = combination (i,j) ;
            cout << result<< " " ;
        }
        cout << endl ;
    }
}
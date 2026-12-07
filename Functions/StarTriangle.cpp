#include<iostream>
using namespace std;
void Star(int a){
    for(int i=1; i <= a ; i++){
        for(int j = 1 ; j <= i ; j++){
            cout << "* " ;
        }
        cout << endl ;
    }
}
int main(){
    int a , b , c;
    cout << "Enter the number a, b, c:-" ;
    cin >> a >> b >> c ;
    Star(a);
    Star(b) ;
    Star(c) ;


}
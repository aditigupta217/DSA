#include <iostream>
using namespace std;
int main(){
    int n = 4 ;
    for( int i = 0; i < n ; i++){
    // star 
        for(int j = 0 ; j < i+1 ; j++){
            cout << "*";
        }
        
    // spaces
        for(int j = 0 ; j < n-i-1 ; j++){
            cout << " ";
        }
        // spaces
        for(int j = 0 ; j < n-i-1 ; j++){
            cout << " ";
        }
        // star
        for(int j = 0 ; j < i+1 ; j++){
            cout << "*";
        }

        cout << endl;

    }

    for( int i = 0; i < n  ; i++){
    // star 
        for(int j = n ; j >= i+1 ; j--){
            cout << "*";
        }
        
    // spaces
        for(int j = n ; j > n-i ; j--){
            cout << " ";
        }
        // spaces
        for(int j = n ; j >  n-i ; j--){
            cout << " ";
        }
        // star
        for(int j = n ; j >= i+1 ; j--){
            cout << "*";
        }
        
        cout << endl;

    }


    return 0;
}
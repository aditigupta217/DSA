#include <iostream>
using namespace std;

int main(){
    string str = "mammam";
    int m = 0;
    int j = str.length()-1;
    
    while(m < j){
        if( str[m] != str[j]){
            cout << "not palindrome";
            return 0;
        }
        else{
            m++;
            j--;

        }
    }
    cout << " is a palindrome";
    
    return 0;
}
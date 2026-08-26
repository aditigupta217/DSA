#include <iostream>
using namespace std;


bool fun(string s){
    int min = 0 ;
    int max = 0;
    int n = s.length();
    for( int i = 0 ; i < n ; i++){
        if(s[i] == '('){
            min = min+1;
            max = max+1;
        }
        else if(s[i] == ')'){
            min = min-1;
            max = max-1;
        }
        else{
            min = min-1;
            max = max+1;
        }

        if( min < 0){
            min = 0;
        }
        if(max < 0){
            return false;
        }

        
    }
    return (min==0);
}
int main(){
     string s = "(*))(";

    if (fun(s)) {
        cout << "Valid";
    }
    else {
        cout << "Invalid";
    }

    
    return 0;
}
//target sum subsets
#include <iostream>
#include <vector>
#include <string>
using namespace std;

void printss(int arr[], int n, int idx, string set, int sos , int tar) {
    if( idx == n){
        if(sos == tar){
            cout << set << "." << endl;
        }
        return;
    }
    printss(arr,n, idx+1,set + to_string(arr[idx]) +",",sos + arr[idx],tar);
    printss(arr,n,idx+1,set ,sos,tar);

    
}


int main() {
    int n;
    cin >> n ;
    int tar;
    cin >> tar;

    int arr[n];

    for( int i = 0 ; i < n; i++){
        cin >> arr[i];
    }


    printss(arr,n,0,"",0,tar);

    return 0;
}
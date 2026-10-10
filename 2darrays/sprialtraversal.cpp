#include <iostream>
using namespace std;

int main(){
    int n;
    int m;
    cin >> n;
    cin >> m;
    int arr[n][m];

    for( int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m; j++){
            cin >> arr[i][j] ;

        }

    }

    int minc = 0;
    int minr = 0;
    int maxc = m-1;
    int maxr = n-1;
    int tne = n*m;
    int cnt = 0;

    while(cnt < tne){

        for( int i  = minr , j = minc ; i <= maxr && cnt < tne ; i++ ){
            cout << arr[i][j] << " ";
            cnt++;
        }
        minc++;

        for( int i  = maxr , j = minc ; j <= maxc && cnt < tne ; j++ ){
            cout << arr[i][j] << " ";
            cnt++;
        }
        maxr--;
        for( int i  = maxr, j = maxc ; i >= minr && cnt < tne; i-- ){
            cout << arr[i][j]<< " ";
            cnt++;
        }
        maxc--;

        for( int i  = minr , j = maxc ; j >= minc && cnt < tne; j-- ){
            cout << arr[i][j] << " ";
            cnt++;
        }
        minr++;

    }

    return 0;
}
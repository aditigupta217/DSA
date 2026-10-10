#include <iostream>
#include <vector>
#include <string>
using namespace std;

void displayarr(vector<vector<int>>& chess){
    int n = chess.size();
    for(int i = 0 ; i < n ; i++){
        for( int j = 0 ; j < n ; j++){
            cout << chess[i][j] << "\t";
          

        }
        cout << endl;
    }
    cout << endl;
}

void knightsprint(vector<vector<int>>& chess , int r , int c , int m){
    int n  = chess.size();
    
    if(r < 0 || c<0|| r >= chess.size() || c >= chess.size() || chess[r][c] > 0){
        return ;
    }
    else if( m == n*n ){
        chess[r][c] = m;
        displayarr(chess);
        chess[r][c] = 0;
        return ;

    }
    chess[r][c] = m;
    knightsprint(chess, r-2,c+1,m+1);
    knightsprint(chess, r-1,c+2,m+1);
    knightsprint(chess, r+2,c+1,m+1);
    knightsprint(chess, r+2,c-1,m+1);
    knightsprint(chess, r+1,c-2,m+1);
    knightsprint(chess, r-1,c-2,m+1);
    knightsprint(chess, r-2,c-1,m+1);
    knightsprint(chess, r + 1, c + 2, m + 1);
    chess[r][c] = 0;

}





int main() {
    
    int n ;
    cin >> n;
    int r ;
    cin >> r;
    int c ;
    cin >> c;
    vector<vector<int>> chess(n, vector<int>(n,0));


    knightsprint(chess, r, c, 1);

    return 0;
}
#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<string> getmaze(int sr,int sc,int dr,int dc) {

    // Base case
    if (sr==dr && sc==dc) {
        vector<string> bres;
        bres.push_back("");
        return bres;
    }

    vector<string> paths;
    for(int h = 1 ; h <= dc-sc ; h++){
        vector<string> hpaths = getmaze(sr,sc+h,dr,dc);
        for(string hpath : hpaths){
            paths.push_back("h" + to_string(h) + hpath);
        }
    }
    for(int v = 1 ; v <= dr-sr ; v++){
        vector<string> vpaths = getmaze(sr+v,sc,dr,dc);
        for(string vpath : vpaths){
            paths.push_back("v" + to_string(v) + vpath);
        }
    }
    for(int d = 1 ; d <= dc-sc && d <= dr-sr ; d++){
        vector<string> dpaths = getmaze(sr+d,sc+d,dr,dc);
        for(string dpath : dpaths){
            paths.push_back("d" + to_string(d) + dpath);
        }
        
    }

    return paths;
}

int main() {

    int n;
    cin >> n;
    int m;
    cin >> m;

    vector<string> paths = getmaze(1,1,n,m);

    cout << "[ ";
    for (string path : paths) {
        cout << path << " ";
    }
    cout << "]" << endl;

    return 0;
}
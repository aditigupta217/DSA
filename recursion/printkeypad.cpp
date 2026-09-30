#include <iostream>
#include <vector>
#include <string>
using namespace std;

void printss(string que, string ans,vector<string> codes) {
    

    if(que.length()==0){
        cout << ans << endl;
        return;
    }
    char ch = que[0];
    string roq = que.substr(1);

    string codeforch = codes[ch-'0'];
    for( int i = 0 ; i < codeforch.length(); i++ ){
        char cho = codeforch[i];
        printss(roq, ans+cho, codes);
    }
}


int main() {
    vector<string> codes = {".;", "abc", "def","ghi", "jkl", "mno","pqsr","tu","vw","xyz"};

    string str;
    cin >> str;
    printss(str,"", codes);

    return 0;
}
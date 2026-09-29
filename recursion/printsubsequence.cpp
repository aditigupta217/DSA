#include <iostream>
#include <vector>
#include <string>
using namespace std;

void printss(string que, string ans) {
    if(que.length()==0){
        cout << ans << endl;
        return;
    }
    char ch = que[0];
    string roq = que.substr(1);
    printss(roq,ans+ch);
    printss(roq,ans);
    
}


int main() {

    string str;
    cin >> str;

    printss(str,"");

    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

vector<string> gss(string str) {

    // Base case
    if (str.length() == 0) {
        vector<string> bres;
        bres.push_back("");
        return bres;
    }

    char ch = str[0];              // a
    string ros = str.substr(1);    // bc

    vector<string> rres = gss(ros);

    vector<string> mres;

    // Don't take ch
    for (string rstr : rres) {
        mres.push_back("" + rstr);
    }

    // Take ch
    for (string rstr : rres) {
        mres.push_back(ch + rstr);
    }

    return mres;
}

int main() {

    string str;
    cin >> str;

    vector<string> ans = gss(str);

    for (string s : ans) {
        cout << s << endl;
    }

    return 0;
}
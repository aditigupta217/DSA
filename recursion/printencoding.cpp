
#include <iostream>
#include <string>
using namespace std;

void printss(string que, string ans) {

    // Base case
    if (que.length() == 0) {
        cout << ans << endl;
        return;
    }

    // If only one digit is left
    if (que.length() == 1) {

        char ch = que[0];

        // 0 cannot be encoded
        if (ch == '0') {
            return;
        }

        int chv = ch - '0';

        char code = 'a' + chv - 1;

        cout << ans + code << endl;

        return;
    }



    char ch = que[0];

    if (ch != '0') {

        int chv = ch - '0';

        char code = 'a' + chv - 1;

        string roq = que.substr(1);

        printss(roq, ans + code);
    }



    string ch12 = que.substr(0, 2);

    int chv12 = stoi(ch12);

    if (chv12 >= 10 && chv12 <= 26) {

        char code12 = 'a' + chv12 - 1;

        string roq12 = que.substr(2);

        printss(roq12, ans + code12);
    }
}

int main() {

    string str;
    cin >> str;

    printss(str, "");

    return 0;
}


#include <iostream>
#include <vector>
#include <string>
using namespace std;

void printss(int que, string path) {
    if(que<0){
        return;
    }
    if(que==0){
        cout << (path) << endl;
        return ;
    }
    printss(que-1,path+"1");
    printss(que-2,path+"2");
    printss(que-3,path+"3");
}



int main() {

    int n;
    cin >> n;
    printss(n,"");

    return 0;
}
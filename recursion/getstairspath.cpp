#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<string> getStairPaths(int n) {

    // Base case: reached the top
    if (n == 0) {
        vector<string> bres;
        bres.push_back("");
        return bres;
    }

    // Base case: crossed the top
    if (n < 0) {
        vector<string> bres;
        return bres;
    }

    // Recursive calls
    vector<string> paths1 = getStairPaths(n - 1);
    vector<string> paths2 = getStairPaths(n - 2);
    vector<string> paths3 = getStairPaths(n - 3);

    vector<string> paths;

    // Add 1 to every path from n-1
    for (string path : paths1) {
        paths.push_back("1" + path);
    }

    // Add 2 to every path from n-2
    for (string path : paths2) {
        paths.push_back("2" + path);
    }

    // Add 3 to every path from n-3
    for (string path : paths3) {
        paths.push_back("3" + path);
    }

    return paths;
}

int main() {

    int n;
    cin >> n;

    vector<string> paths = getStairPaths(n);

    cout << "[ ";
    for (string path : paths) {
        cout << path << " ";
    }
    cout << "]" << endl;

    return 0;
}
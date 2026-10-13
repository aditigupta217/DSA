
#include <iostream>
#include <vector>
using namespace std;

void displayarr(vector<vector<int>>& arr, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }
    cout << endl;
}


void reverse(vector<int>& arr, int li, int ri) {
    while (li < ri) {
        int temp = arr[li];
        arr[li] = arr[ri];
        arr[ri] = temp;
        li++;
        ri--;
    }
}

void rotate(vector<int>& oned, int r) {
    int n = oned.size();

    if (n == 0) return;

    r = r % n;

    if (r < 0) {
        r += n;
    }

    // Right rotation using the reversal algorithm
    reverse(oned, 0, n - r - 1);
    reverse(oned, n - r, n - 1);
    reverse(oned, 0, n - 1);
}

vector<int> fillonefromshell(vector<vector<int>>& arr, int s) {
    int minr = s - 1;
    int minc = s - 1;
    int maxr = arr.size() - s;
    int maxc = arr[0].size() - s;

    vector<int> oned;

    // Left wall
    for (int i = minr; i <= maxr; i++) {
        oned.push_back(arr[i][minc]);
    }

    // Bottom wall
    for (int j = minc + 1; j <= maxc; j++) {
        oned.push_back(arr[maxr][j]);
    }

    // Right wall
    for (int i = maxr - 1; i >= minr; i--) {
        oned.push_back(arr[i][maxc]);
    }

    // Top wall
    for (int j = maxc - 1; j > minc; j--) {
        oned.push_back(arr[minr][j]);
    }

    return oned;
}

void fillshellfromoned(vector<vector<int>>& arr, int s,
                       vector<int>& oned) {
    int minr = s - 1;
    int minc = s - 1;
    int maxr = arr.size() - s;
    int maxc = arr[0].size() - s;

    int idx = 0;

    // Left wall
    for (int i = minr; i <= maxr; i++) {
        arr[i][minc] = oned[idx++];
    }

    // Bottom wall
    for (int j = minc + 1; j <= maxc; j++) {
        arr[maxr][j] = oned[idx++];
    }

    // Right wall
    for (int i = maxr - 1; i >= minr; i--) {
        arr[i][maxc] = oned[idx++];
    }

    // Top wall
    for (int j = maxc - 1; j > minc; j--) {
        arr[minr][j] = oned[idx++];
    }
}

void rotateshell(vector<vector<int>>& arr, int s, int r) {
    vector<int> oned = fillonefromshell(arr, s);
    rotate(oned, r);
    fillshellfromoned(arr, s, oned);
}

int main() {
    int n, m, s, r;

    cin >> n >> m;
    cin >> s;
    cin >> r;

    vector<vector<int>> arr(n, vector<int>(m));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    rotateshell(arr, s, r);

    displayarr(arr, n, m);

    return 0;
}

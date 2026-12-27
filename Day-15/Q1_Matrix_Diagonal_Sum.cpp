#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int m, n;
    int arr[200][200];

    cin >> m >> n;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    long long sum = 0;

    for (int i = 0; i < min(m, n); i++) {
        sum += arr[i][i];
    }

    cout << sum << endl;

    return 0;
}
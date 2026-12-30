#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n, k;
    int arr[1000];

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cin >> k;

    k = k % n;

    reverse(arr, arr + n);
    reverse(arr, arr + k);
    reverse(arr + k, arr + n);

    for (int i = 0; i < n; i++) {
        cout << arr[i];

        if (i < n - 1) cout << " ";
    }

    cout << endl;
    return 0;
}
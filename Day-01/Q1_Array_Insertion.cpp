
#include <iostream>
using namespace std;

int main() {
    int n, pos, x;
    int arr[101];

    // Input array size
    cin >> n;

    // Input array elements
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Input position and element
    cin >> pos >> x;

    // Shift elements to the right
    for (int i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }

    // Insert element
    arr[pos - 1] = x;

    // Print updated array
    for (int i = 0; i <= n; i++) {
        cout << arr[i];

        if (i < n) {
            cout << " ";
        }
    }

    cout << endl;

    return 0;
}

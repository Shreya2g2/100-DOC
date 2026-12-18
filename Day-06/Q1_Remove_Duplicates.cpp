
#include <iostream>
using namespace std;

int main() {
    int n;
    int arr[100];

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int i = 0;

    for (int j = 1; j < n; j++) {
        if (arr[j] != arr[i]) {
            i++;
            arr[i] = arr[j];
        }
    }

    for (int k = 0; k <= i; k++) {
        cout << arr[k];

        if (k < i) {
            cout << " ";
        }
    }

    cout << endl;

    return 0;
}

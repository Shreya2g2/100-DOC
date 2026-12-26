#include <iostream>
using namespace std;

int main() {
    int n;
    int arr[100][100];

    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    bool identity = true;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j && arr[i][j] != 1) {
                identity = false;
                break;
            }

            if (i != j && arr[i][j] != 0) {
                identity = false;
                break;
            }
        }

        if (!identity) break;
    }

    if (identity)
        cout << "Identity Matrix" << endl;
    else
        cout << "Not an Identity Matrix" << endl;

    return 0;
}
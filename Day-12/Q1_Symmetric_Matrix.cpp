
#include <iostream>
using namespace std;

int main() {
    int m, n;
    int arr[100][100];

    cin >> m >> n;

    // Input matrix
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    bool symmetric = true;

    if (m != n) {
        symmetric = false;
    } else {
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (arr[i][j] != arr[j][i]) {
                    symmetric = false;
                    break;
                }
            }

            if (!symmetric) {
                break;
            }
        }
    }

    if (symmetric) {
        cout << "Symmetric Matrix" << endl;
    } else {
        cout << "Not a Symmetric Matrix" << endl;
    }

    return 0;
}

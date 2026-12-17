
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int p, q;

    cin >> p;

    vector<int> arr1(p);

    for (int i = 0; i < p; i++) {
        cin >> arr1[i];
    }

    cin >> q;

    vector<int> arr2(q);

    for (int i = 0; i < q; i++) {
        cin >> arr2[i];
    }

    vector<int> merged;

    int i = 0, j = 0;

    while (i < p && j < q) {
        if (arr1[i] <= arr2[j]) {
            merged.push_back(arr1[i]);
            i++;
        } else {
            merged.push_back(arr2[j]);
            j++;
        }
    }

    while (i < p) {
        merged.push_back(arr1[i]);
        i++;
    }

    while (j < q) {
        merged.push_back(arr2[j]);
        j++;
    }

    for (int k = 0; k < merged.size(); k++) {
        cout << merged[k];

        if (k < merged.size() - 1) {
            cout << " ";
        }
    }

    cout << endl;

    return 0;
}

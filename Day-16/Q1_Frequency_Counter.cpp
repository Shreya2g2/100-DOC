#include <iostream>
#include <map>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[1000];
    map<int, int> freq;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        freq[arr[i]]++;
    }

    for (auto p : freq) {
        cout << p.first << ":" << p.second << " ";
    }

    cout << endl;
    return 0;
}
#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[1000];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    unordered_map<long long, int> freq;

    long long prefixSum = 0;
    long long count = 0;

    freq[0] = 1;

    for (int i = 0; i < n; i++) {
        prefixSum += arr[i];

        count += freq[prefixSum];

        freq[prefixSum]++;
    }

    cout << count << endl;

    return 0;
}
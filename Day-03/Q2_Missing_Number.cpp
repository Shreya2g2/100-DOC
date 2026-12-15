
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int missingNum(vector<int>& arr) {
        long long n = arr.size() + 1;

        long long expectedSum = n * (n + 1) / 2;
        long long actualSum = 0;

        for (int i = 0; i < arr.size(); i++) {
            actualSum += arr[i];
        }

        return expectedSum - actualSum;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    Solution obj;

    cout << obj.missingNum(arr) << endl;

    return 0;
}

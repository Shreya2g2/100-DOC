
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> freq;

        for (int i = 0; i < nums1.size(); i++) {
            freq[nums1[i]]++;
        }

        vector<int> result;

        for (int i = 0; i < nums2.size(); i++) {
            if (freq[nums2[i]] > 0) {
                result.push_back(nums2[i]);
                freq[nums2[i]]--;
            }
        }

        return result;
    }
};

int main() {
    int m, n;

    cin >> m;

    vector<int> nums1(m);

    for (int i = 0; i < m; i++) {
        cin >> nums1[i];
    }

    cin >> n;

    vector<int> nums2(n);

    for (int i = 0; i < n; i++) {
        cin >> nums2[i];
    }

    Solution obj;
    vector<int> result = obj.intersect(nums1, nums2);

    cout << "[";

    for (int i = 0; i < result.size(); i++) {
        cout << result[i];

        if (i < result.size() - 1) {
            cout << ",";
        }
    }

    cout << "]" << endl;

    return 0;
}

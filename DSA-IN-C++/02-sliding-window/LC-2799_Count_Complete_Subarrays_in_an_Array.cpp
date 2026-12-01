//pattern : sliding window + Atmost
//Platform : Leetcode
//problem num : 2799
//name : Count Complete Subarrays in an Array 

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {

        int low = 0, high = 0;
        int count = 0;
        int n = nums.size();

        unordered_map<int, int> target;

        for (int number : nums) {
            target[number]++;
        }

        unordered_map<int, int> window;

        for (high = 0; high < n; ++high) {

            window[nums[high]]++;

            while (window.size() >= target.size()) {

                count += n - high;

                window[nums[low]]--;

                if (window[nums[low]] == 0) {
                    window.erase(nums[low]);
                }

                low++;
            }
        }

        return count;
    }
};

int main() {

    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;

    cout << obj.countCompleteSubarrays(nums) << endl;

    return 0;
}
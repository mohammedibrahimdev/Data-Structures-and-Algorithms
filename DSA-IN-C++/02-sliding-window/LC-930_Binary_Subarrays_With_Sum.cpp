//pattern : sliding window + Atmost
//Platform : Leetcode
//Level : medium
//problem num : 930
//name : Binary Subarrays With Sum

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int Atmost(vector<int>& nums, int k) {

        if (k < 0) return 0;

        int low = 0;
        int count = 0;
        int n = nums.size();
        int sum = 0;

        for (int high = 0; high < n; ++high) {

            sum += nums[high];

            while (sum > k) {
                sum -= nums[low];
                low++;
            }

            count += high - low + 1;
        }

        return count;
    }

    int numSubarraysWithSum(vector<int>& nums, int goal) {

        return Atmost(nums, goal) - Atmost(nums, goal - 1);
    }
};

int main() {

    int n, goal;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> goal;

    Solution obj;

    cout << obj.numSubarraysWithSum(nums, goal) << endl;

    return 0;
}
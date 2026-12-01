//pattern : sliding window
//Platform : Leetcode
//problem num : 2932
//name :  Maximum Strong Pair XOR I



#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumStrongPairXor(vector<int>& nums) {

        int maxor = 0;

        sort(nums.begin(), nums.end());

        for (int i = 0; i < nums.size(); i++) {

            for (int j = i; j < nums.size(); j++) {

                if (1LL * nums[j] > 2LL * nums[i])
                    break;

                maxor = max(maxor, nums[i] ^ nums[j]);
            }
        }

        return maxor;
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

    cout << obj.maximumStrongPairXor(nums) << endl;

    return 0;
}
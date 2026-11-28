//pattern : sliding window
//Platform : Leetcode
//problem num : 3191
//name : minimum-operations-to-make-binary-array-elements-equal-to-one


class Solution {
public:
    int minOperations(vector<int>& nums) {
        int low = 0, high = 2;
        int operations = 0;
        
        if(all_of(nums.begin(), nums.end(), [](int x){return x == 1;})){
            return 0;
        }


        while(high < nums.size()){

            if(nums[low] == 0){
                int temp = low;
                while(temp <= high){
                    if(nums[temp] == 0)
                        nums[temp] = 1;
                    else{
                        nums[temp] = 0;
                    }
                    temp++;
                }
                operations++;
                low++ , high++;
            }
            else if(nums[low] == 1){
                low++ , high++;
            }

        }

        if(operations == 0 || (find(nums.begin() , nums.end(), 0) != nums.end()))
        return -1;
        else return operations;
    }
};
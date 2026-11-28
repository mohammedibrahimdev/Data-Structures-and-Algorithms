#include<vector>
#include<iostream>
#include<unorder_set>

using namespace std;

class Solution {
    public:
    bool containsDuplicate(vector<int>& nums){

        unordered_set<int>  seen;

        for(int &number : nums)
        {
            if(seen.count(number)){
                return true;
            }
            else {
                seen.insert(number);
            }
        }

        return false;
    }
}
int main()
{
    int size;
    cout << "enter of number ";
    cin >> size;

    vector<int> arr(size);
    for(int i = 0;i<size;++i){
        cin >> arr[i];
    }


    Solution point;
    
    cout << point.containsDuplicate(arr) << endl;

    return 0;

}
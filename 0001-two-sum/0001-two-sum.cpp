class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int , int> temp;

        for (int i = 0; i < nums.size() ; i++) {
            temp[nums[i]] = i;
        }

        for (int i = 0 ; i < nums.size() ; i++) {
            if (temp.find(target-nums[i]) != temp.end()) {
                if (temp[target-nums[i]] != i) {
                    return {i,temp[target-nums[i]]};
                }
            }
        }
        return {};
    }
};
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long long mul = 1 , mul0 = 1 , ctn = 1;
        for (int num: nums) {
            if (num == 0 && ctn == 1) {
                mul *= num;
                ctn--;
                continue;
            } 

            mul0 *= num;
            mul *= num;
        }

        for (int i = 0 ; i < nums.size() ; i++) {
            if (nums[i] == 0) {
                nums[i] = mul0;
                continue;
            }
            nums[i] = mul/nums[i];
        }

        return nums;
    }
};
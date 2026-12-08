class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0;
        for (int num: nums) {
            sum += num;
        }

        int ctn = 1 , idx = 0 , minRes = INT_MAX , n = nums.size();
        long long currSum = 0 ;
        for (int i = 0 ; i < n ; i++) {
            currSum += nums[i];
            if (i == (n-1)) {
                if ((currSum/ctn) < minRes) {
                    minRes = (currSum/ctn);
                    idx = i;
                }
                continue;
            }
            if (abs((currSum/ctn) - ((sum-nums[i])/(n-ctn))) < minRes) {
                minRes = abs((currSum/ctn) - ((sum-nums[i])/(n-ctn)));
                idx = i;
            }
            sum -= nums[i];
            ctn++;
        }

        return idx;
    }
};
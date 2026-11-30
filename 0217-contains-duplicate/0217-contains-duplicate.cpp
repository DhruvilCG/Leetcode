class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> temp;

        for (int num: nums) {
            temp.insert(num);
        }

        if (nums.size() == temp.size()) {
            return false;
        }
    
        return true;
    }
};
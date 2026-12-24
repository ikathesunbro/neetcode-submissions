class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> pastNums;
        
        for(int i = 0; i < nums.size(); i++) {
            if(pastNums.contains(nums[i])) return true;
            pastNums.insert(nums[i]);
        }

        return false;
    }
};
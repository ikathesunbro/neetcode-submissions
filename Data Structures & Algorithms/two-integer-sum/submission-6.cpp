class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> pairs;

        for(int i = 0; i < nums.size(); i++) {
            if(pairs.contains(nums[i]))
            {
                return {pairs[nums[i]], i};
            }
            pairs[target - nums[i]] = i;
        }

        return {};
    }
};

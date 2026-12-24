class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::vector<std::vector<int>> freq(nums.size() + 1);
        std::unordered_map<int, int> counts;
        
        for (int& num : nums) {
            counts[num]++;
        }

        for (auto& [num, count] : counts)
        {
            freq[count].push_back(num);
        }

        std::vector<int> result;

        for (int i = freq.size() - 1; i >= 0 && k > 0; i--) {
            if(freq[i].size()) {
                for (int j = 0; j < freq[i].size(); j++) {
                    result.push_back((freq[i])[j]);
                }
                
                k -= freq[i].size();
            }
        }

        return result;
    }
};

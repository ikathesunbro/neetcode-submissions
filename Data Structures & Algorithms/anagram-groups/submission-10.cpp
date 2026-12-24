class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        std::unordered_map<std::string, std::vector<std::string>> groups;
        groups.reserve(strs.size());
        
        std::string key(26, '\0');
        
        for (string& s : strs) {
            std::fill(key.begin(), key.end(), '\0');
            for (char c : s) {
                key[c - 'a']++;
            }
            groups[key].push_back(std::move(s));     
        }
        
        vector<vector<string>> result;
        result.reserve(groups.size());

        for (auto& [key, group] : groups) {
            result.push_back(std::move(group));
        }

        return result;
    }
};

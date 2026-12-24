class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        std::unordered_map<std::string, std::vector<std::string>> groups;
        groups.reserve(strs.size());
        
        for (string& s : strs) {
            std::array<int, 26> count{};
            std::string key;

            for (char c : s) {
                count[c - 'a']++;
            }

            for (int i = 0; i < 26; i++) {
                key += std::to_string(count[i]) + '/';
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

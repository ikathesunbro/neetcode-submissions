class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        std::unordered_map<std::string, int> keyToIdx;
keyToIdx.reserve(strs.size());
std::vector<std::vector<std::string>> result;
result.reserve(strs.size());

std::string key(26, '\0');
for (std::string& s : strs) {
    std::fill(key.begin(), key.end(), '\0');
    for (char c : s) key[c - 'a']++;

    auto [it, inserted] = keyToIdx.try_emplace(key, result.size());
    if (inserted) {
        result.emplace_back();
    }
    result[it->second].push_back(std::move(s));
}
return result;
    }
};

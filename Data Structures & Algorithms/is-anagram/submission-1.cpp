class Solution {
public:
    bool isAnagram(string s, string t) {
        std::array<int, 26> usedChars{};

        for (char c : s) {
            usedChars[c - 'a']++;
        }

        for (char c : t) {
            usedChars[c - 'a']--;
        }

        for (const int& count : usedChars)
        {
            if (count) return false; 
        }

        return true;
    }
};

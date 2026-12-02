class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.size() == 0) return 0;
        
        unordered_map<char, int> counts;
        int l = 0;
        int r = 1;
        int maxLen = 1;
        counts[s[0]] = 0;
        for (; r<s.size(); r++) {
            if (counts.find(s[r]) != counts.end()) {
                l = max(l, counts[s[r]] + 1);
            }
            counts[s[r]] = r;
            maxLen = max(r - l + 1, maxLen);
        }

        return maxLen;
    }
};

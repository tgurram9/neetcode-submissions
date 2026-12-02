class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.size() == 0) return 0;
        
        unordered_map<char, int> counts;
        int l = 0;
        int r = 1;
        int maxLen = 1;
        counts[s[0]] = 0;
        while (r < s.size()) {
            if (counts.find(s[r]) != counts.end()) {
                while (l <= counts[s[r]]) {
                    counts.erase(s[l]);
                    l++;
                }
            }
            counts[s[r]] = r;
            r++;
            maxLen = max(r - l, maxLen);
        }

        return maxLen;
    }
};

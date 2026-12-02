class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> sums;
        sums[0] = 1;
        int total = 0;
        int count = 0;

        for (int i : nums) {
            total += i;
            if (sums.find(total - k) != sums.end()) {
                count += sums[total-k];
            }

            sums[total]++;
        }

        return count;
    }
};
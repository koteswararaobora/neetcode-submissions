class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numsSet(nums.begin(), nums.end());

        int maxCount = 0;

        for (int n : numsSet) {
            // Start only at the beginning of a sequence
            if (numsSet.count(n - 1) == 0) {
                int count = 1;

                while (numsSet.count(n + 1)) {
                    count++;
                    n++;
                }

                maxCount = max(maxCount, count);
            }
        }

        return maxCount;
    }
};
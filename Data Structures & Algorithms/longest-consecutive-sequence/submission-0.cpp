class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numsSet;
        for(int n: nums){
            numsSet.insert(n);
        }
        int maxCount = 0;
        for(int n: nums){
            int count = 1;
            while(numsSet.count(n - 1)){
                count ++;
                n --;
            }
            maxCount = max(maxCount, count);
        }
        return maxCount;
    }
};

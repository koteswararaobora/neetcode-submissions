class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int sum = 0;
        unordered_map<int, int> sumMap;
        int count = 0;
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];
            if(sum == k){
                count ++;
            } 
            if(sumMap.count(sum - k)){
                count += sumMap[sum - k];
            }
            sumMap[sum] ++;
        }
        return count;
    }
};

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<vector<int>> ans;
        for(int i = 0; i < (n - 2); i++){
            if(i > 0 && nums[i-1] == nums[i])
                continue;
            int k = i + 1;
            int j = n - 1;            
            while(k < j){
                int sum = nums[i] + nums[j] + nums[k];
                if(sum == 0){
                    ans.push_back({nums[i], nums[k], nums[j]});
                    k ++;
                    j --;
                    while(k < j && nums[k - 1] == nums[k]) k ++;
                } else if(sum < 0){
                    k ++;                    
                } else {
                    j --;
                }
            }
        }
        return ans;
    }
};

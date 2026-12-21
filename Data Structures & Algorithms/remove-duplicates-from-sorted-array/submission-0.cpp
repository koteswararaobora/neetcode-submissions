class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int j = 0;
        for(int i = 0; i < n; i++){
            while(i > 0 && i < n && nums[i - 1] == nums[i]){
                i ++;
            }
            if(i >= n) break;
            nums[j ++] = nums[i];
        }
        return j;
    }
};
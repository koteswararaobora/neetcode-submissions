class Solution {
public:
    bool isPossible(vector<int>& nums, int sum, int k){
        int count = 1;
        int curSum = 0;
        for(int n : nums){
            if(curSum + n > sum){
                count ++;
                curSum = 0;
            }
            curSum += n;
        }
        return count <= k;
    }
    int splitArray(vector<int>& nums, int k) {
        long long left = *max_element(nums.begin(), nums.end());
        long long right = accumulate(nums.begin(), nums.end(), 0);

        while(left < right){
            long long mid = left + (right - left) / 2;

            if(isPossible(nums, mid, k)){
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return right;
    }
};
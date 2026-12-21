class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> m;
        vector<int> ans;
        int c = nums.size();
        for(int n : nums){
            m[n] ++;
        }
        for(auto e: m){
            if(e.second * 3 > c){
                ans.push_back(e.first);
            }
        }
        return ans;
    }
};
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        for(auto e : nums){
            freq[e] ++;
            if(freq[e] * 2 > nums.size()){
                return e;
            }
        }
        return -1;
    }
};
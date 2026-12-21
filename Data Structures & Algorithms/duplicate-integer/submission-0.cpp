class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> s;
        for(auto n : nums){
            auto found = s.find(n);
            if(found != s.end()){
                return true;
            }
            s.insert(n);
        }
        return false;
    }
};

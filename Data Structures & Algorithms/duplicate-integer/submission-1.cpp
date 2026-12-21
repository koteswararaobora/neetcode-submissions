class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> s;
        for(auto n : nums){
            // auto found = s.find(n);
            // if(found != s.end()){
            if(s.count(n)){
                return true;
            }
            s.insert(n);
        }
        return false;
    }
};

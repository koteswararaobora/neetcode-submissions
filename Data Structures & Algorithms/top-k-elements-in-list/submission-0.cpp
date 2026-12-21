class Solution {
public:   
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        for(int n: nums){
            count[n] ++;
        }
        vector<pair<int, int>> freq;
        for(auto &pair : count){
            freq.push_back(pair);
        }

        sort(freq.begin(), freq.end(), [&](auto &p1, auto &p2){
            return p1.second != p2.second ? 
            p1.second < p2.second : p1.first < p2.first;
        });
        vector<int> ans;
        for(int i = freq.size() - k; i < freq.size(); i++){
            ans.push_back(freq[i].first);
        }       
        return ans;
    }
};

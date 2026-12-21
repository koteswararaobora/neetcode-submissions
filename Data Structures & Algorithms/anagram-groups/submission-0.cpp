class Solution {
public:
    string getKey(string str){
        vector<int> arr(26, 0);
        for(char ch: str){
            arr[ch - 'a']++;
        }
        string key;
        for(int i = 0; i < 26; i++){
            key += "_" + to_string(arr[i]);
        }
        return key;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string, vector<string>> map;
        for(auto str: strs){
            auto key = getKey(str);
            if(map.count(key)){
                map[key].push_back(str);
            } else {
                map.insert(make_pair(key,vector<string>{str}));
            }
        }
        for(auto ele : map){
            ans.push_back(ele.second);
        }
        return ans;
    }
};

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans;
        if(strs.size() == 1){
            return strs[0];
        }
        
        for(int  i = 0; i < strs[0].length(); i ++){
            for(int j = 1; j < strs.size(); j ++){
                if(strs[0][i] != strs[j][i]){
                    return ans;
                }      
                if(j == strs.size() - 1){
                    ans.push_back(strs[j][i]);
                }
            }
        }
        return ans;
    }
};
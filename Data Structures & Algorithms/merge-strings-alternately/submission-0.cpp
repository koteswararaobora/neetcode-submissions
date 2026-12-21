class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string ans;
        int l1 = 0, l2 = 0, r1 = word1.length() - 1, r2 = word2.length() - 1;
        while(l1 <= r1 && l2 <= r2){
            ans.push_back(word1[l1 ++]);
            ans.push_back(word2[l2 ++]);
        }
        while(l1 <= r1){
            ans.push_back(word1[l1 ++]);
        }
        while(l2 <= r2){
            ans.push_back(word2[l2 ++]);
        }
        return ans;
    }
};
class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxLen = 0;
        int maxFreq = 0;
        unordered_map<char, int> map;
        for(int i = 0, j = 0; i < s.length(); i++){
            map[s[i]] ++;
            maxFreq = max(maxFreq, map[s[i]]);
            while((i - j + 1 - maxFreq) > k){
                map[s[j]] --;
                j ++;
            }            
            maxLen = max(maxLen, i - j + 1);
        }
        return maxLen;
    }
};

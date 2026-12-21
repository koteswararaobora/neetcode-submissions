class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> map;
        int maxLen = 0;
        for(int i = 0, j = 0; i < s.length(); i++){
            map[s[i]] ++;
            while(map[s[i]] > 1){
                map[s[j]] --;
                j ++;
            }
            maxLen = max(maxLen, i - j + 1);
        }
        return maxLen;
    }
};

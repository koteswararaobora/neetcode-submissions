class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> map;
        int maxLen = 0;
        for(int i = 0, j = 0; i < s.length(); i++){
            char ch = s[i];
            if(map.count(ch) > 0){
                j = max(j, map[ch] + 1);                
            }
            map[ch] = i;
            maxLen = max(maxLen, i - j + 1);
        }
        return maxLen;
    }
};

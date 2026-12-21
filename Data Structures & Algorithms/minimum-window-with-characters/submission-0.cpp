class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> tMap;
        for(char ch: t){
            tMap[ch] ++;
        }
        int count = tMap.size();
        int minLen = INT_MAX;
        string minString;

        for(int left = 0, right = 0; right < s.length(); right ++){
            char ch = s[right];
            if(tMap.count(ch)){
                tMap[ch] --;
                if(tMap[ch] == 0){
                    count --;
                }
            }
            while(count == 0){
                minLen = min(minLen, right - left + 1);
                minString = s.substr(left, minLen);
                ch = s[left];
                if(tMap.count(ch)){
                    tMap[ch] ++;
                    if(tMap[ch] == 1){
                        count ++;
                    }
                }   
                left ++;
            }
        }
        return minString;
    }
};

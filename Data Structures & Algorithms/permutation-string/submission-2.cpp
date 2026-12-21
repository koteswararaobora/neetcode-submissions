class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length()){
            return false;
        }
        unordered_map<char, int> counter;
        int disCount = 0;
        for(char ch: s1){
            counter[ch] ++;
            if(counter[ch] == 1){
                disCount ++;
            }
        }
        for(int i = 0, j = 0; i < s2.length(); i++){
            char ch = s2[i];
            if(counter.count(ch)){
                counter[ch] --;
                if(counter[ch] == 0){
                    disCount --;
                }
            }
             while((i - j + 1) > s1.length()){
                if(counter.count(s2[j])){
                    counter[s2[j]] ++; 
                    if(counter[s2[j]] == 1){
                        disCount ++;
                    }
                }
                j ++;
            }
            if(disCount == 0 && i - j + 1 == s1.length()){
                return true;
            }           
        }
        return false;
    }
};

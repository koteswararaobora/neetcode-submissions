class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> counter;
        for(auto ch : s){
            counter[ch] ++;
        }
        for(auto ch : t){
            counter[ch] --;
        }
        for(auto ch : t){
            if(counter[ch] != 0){
                return false;
            }
        }
         for(auto ch : s){
            if(counter[ch] != 0){
                return false;
            }
        }
        return true;
    }
};

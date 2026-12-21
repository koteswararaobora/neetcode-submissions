class Solution {
public:
    bool isPalindrome(const string& s){
        int l = 0;
        int r = s.length() - 1;
        while(l < r && s[l] == s[r]){
            l ++;
            r --;
        }        
        return l >= r;
    }

    bool validPalindrome(string s) {
        if(isPalindrome(s)){
            return true;
        }
        int l = 0;
        int r = s.length() - 1;
        
        while(l < r && s[l] == s[r]){
            l ++;
            r --;
        };
        if(l >= r) {
            return true;
        }
        if(l < r && (isPalindrome(s.substr(l + 1, r - l)) || isPalindrome(s.substr(l, r - l)))){
            return true;
        }
        return false;
    }
};
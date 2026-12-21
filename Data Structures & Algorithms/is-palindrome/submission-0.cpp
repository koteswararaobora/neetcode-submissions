class Solution {
public:
    bool isPalindrome(string s) {
        for(int i = 0, j = s.length() - 1; i < j; ){
            while(!isalnum(s[i])){
                i++;
            }
            while(!isalnum(s[j])){
                j--;
            }
            if (i < j && tolower(s[i++]) != tolower(s[j--])){
                return false;
            }
        }
        return true;
    }
};

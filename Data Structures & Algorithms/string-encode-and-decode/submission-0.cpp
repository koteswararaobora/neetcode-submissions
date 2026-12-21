class Solution {
public:

    string encode(vector<string>& strs) {
        string enc;
        for(auto str : strs){
            enc += to_string(str.size()) + "." + str;
        }
        return enc;
    }

    vector<string> decode(string s) {
        vector<string> ans;        
        for(int i = 0; i < s.length(); ){
            int n = 0;
            while(isdigit(s[i])){
                n = n*10 + s[i] - '0';
                i++;
            }
            i++;
            ans.push_back(s.substr(i, n));
            i += n;
        }
        return ans;
    }
};

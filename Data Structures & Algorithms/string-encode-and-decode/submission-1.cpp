class Solution {
public:

    string encode(vector<string>& strs) {
        stringstream s;
        for(auto str : strs){
            s << str.length() << '|' << str;
        }
        return s.str();
    }

    vector<string> decode(string s) {
        vector<string> ans;
        stringstream strs(s);
        string token;
        while(getline(strs, token, '|')){
            string str(stoi(token), '\0');
            strs.read(str.data(), stoi(token));
            ans.push_back(str);
        }
        return ans;
    }
};

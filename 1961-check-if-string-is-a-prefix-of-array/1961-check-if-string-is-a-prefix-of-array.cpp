class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
       int i=0;
        for(string& it : words){
            if(s.substr(i, it.size()) != it) return false;

            i+=it.size();
            if(i==s.size()) return true;
        }
        return false;
    }
};
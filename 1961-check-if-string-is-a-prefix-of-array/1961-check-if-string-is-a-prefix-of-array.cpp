class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string word ="";
        for(string it : words){
            word += it;
            if(s.size() == word.size() && s == word) return true;
        }
        return false;
    }
};
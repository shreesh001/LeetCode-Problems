class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str="";
        for (auto ss:words){
            str+=ss;
            if (str==s) return true;
        }
        return false;
    }
};
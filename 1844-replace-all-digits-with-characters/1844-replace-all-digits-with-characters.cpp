class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        int n=s.size();
        for (int i=0;i<n;i++){
            char ch=s[i];
            if (i%2==1){
                int num=((s[i-1]-'a')+(s[i]-'0'))%26;
                ch='a'+num;
            }
            ans+=ch;
        }
        return ans;
    }
};
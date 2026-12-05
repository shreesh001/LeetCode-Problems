class Solution {
public:
    string resultingString(string s) {
        int n=s.size();

        string ans="";

        for (int i=0;i<n;i++){

            if (ans.size()==0){
                ans.push_back(s[i]);
                continue;
            }

            int no=s[i];
            int prev=ans.back();

            if (abs(no-prev)==1 || abs(no-prev)==25){
                ans.pop_back();
            }

            else{
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};
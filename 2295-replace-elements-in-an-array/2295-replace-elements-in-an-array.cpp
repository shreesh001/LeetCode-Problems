class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        int n=nums.size();

        unordered_map<int,int>arr;

        for (int i=0;i<n;i++){
            arr[nums[i]]=i;
        }

        int m=operations.size();

        for (int i=0;i<m;i++){
            int old=operations[i][0];
            int change=operations[i][1];
            if (arr.find(old)!=arr.end()){
                int ind=arr[old];
                arr.erase(old);
                arr[change]=ind;
            }
        }

        vector<int>res(n,0);
        for (auto it:arr){
            int el=it.first;
            int ind=it.second;
            res[ind]=el;
        }

        return res;
    }
};
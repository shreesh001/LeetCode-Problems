class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        long long maxi=-1e6;
        long long secmaxi=-1e6;

        for (int i=0;i<n;i++){
            long long num=abs(nums[i]);

            if (num>maxi){
                secmaxi=maxi;
                maxi=num;
            }
            else if (num>secmaxi && num<=maxi){
                secmaxi=num;
            }
        }

        long long ans=1ll*maxi*secmaxi*1e5;
        return ans;
    }
};
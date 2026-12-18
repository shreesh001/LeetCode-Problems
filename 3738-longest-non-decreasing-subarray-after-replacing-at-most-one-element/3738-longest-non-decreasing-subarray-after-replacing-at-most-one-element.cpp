class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();

        int prevsrt=-1;
        int prevend=-1;
        int r=0;
        int l=0;
        int len=0;

        while(r<n){
            while(r+1<n && nums[r]<=nums[r+1]){
                r++;
            }
            if (prevsrt!=-1){
                int prev_end_el=nums[prevend];
                int curr_srt_el=nums[l];
                if (prevend-1>=0){
                    if (nums[prevend-1]<=curr_srt_el){
                        len=max(len,r-l+1+prevend-prevsrt+1);
                    }
                }
                if (l+1<=r){
                    if (prev_end_el<=nums[l+1]){
                        len=max(len,r-l+1+prevend-prevsrt+1);
                    }
                }
            }
            prevsrt=l;
            prevend=r;
            len=max(len,r-l+2);
            r++;
            l=r;
        }
        if (len>n) len=n;
        return len;
    }
};
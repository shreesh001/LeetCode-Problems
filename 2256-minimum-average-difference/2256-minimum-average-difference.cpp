class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();

        long long sum=0;
        for (int i=0;i<n;i++){
            sum+=nums[i];
        }

        long long run_sum=0;
        long long min_diff=1e5+1;
        int ind=-1;
        for (int i=0;i<n;i++){
            run_sum+=nums[i];
            long long right_sum=sum-run_sum;
            
            long long left_avg=run_sum/(i+1);
            if (i==n-1){
                if (left_avg<min_diff){
                    ind=i;
                }
                break;
            }
            long long right_avg=right_sum/(n-i-1);

            long long diff=abs(right_avg-left_avg);

            if (diff<min_diff){
                min_diff=diff;
                ind=i;
            }
    
        }
        return ind;
    }
};
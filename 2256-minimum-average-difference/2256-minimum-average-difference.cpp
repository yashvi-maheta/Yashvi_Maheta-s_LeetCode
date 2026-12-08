class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        if(nums.size()==1)
            return 0;
        vector<long long> prefix;
        int min_index;
        int n=nums.size();
        long long sum1=0,sum2=0,avg1=0,avg2=0,sum=0;
        long long avg_diff=LLONG_MAX;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            prefix.push_back(sum);
        }
        min_index=0;
        for(int i=0;i<n;i++){
            sum1=prefix[i];
            sum2=prefix[n-1]-prefix[i];
            avg1=sum1/(i+1);
            if(i==n-1)
                avg2=0;
            else
                avg2=sum2/(n-1-i);
            if(avg_diff>abs(avg1-avg2)){
                min_index=i;
                avg_diff=abs(avg1-avg2);
            }
        }
        return min_index;
    }
};
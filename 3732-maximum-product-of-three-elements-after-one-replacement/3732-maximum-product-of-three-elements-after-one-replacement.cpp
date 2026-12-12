class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long product;
        long long max1=abs(nums[0]),max2=0;
        for(int i=1;i<nums.size();i++){
            int val=abs(nums[i]);
            if(val>=max1){
                max2=max1;
                max1=val;
            }else if(val>max2){
                max2=val;
            }
        }
        return max1*max2*1e5;
    }
};
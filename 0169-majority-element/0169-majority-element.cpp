class Solution {
public:
    int majorityElement(vector<int>& nums) {
        if(nums.size()==1)
            return nums[0];
        sort(nums.begin(),nums.end());
        int count=0,count2=0;
        int k=0,max=nums[0];
        for(int i=0;i<nums.size()-1;i++){
            count=0;
            while(i+1<nums.size()&&nums[i]==nums[i+1]){
                count++;
                i++;
            }
            if(count>count2){
                max=nums[i];
                count2=count;
            }
        }
        return max;
    }
};
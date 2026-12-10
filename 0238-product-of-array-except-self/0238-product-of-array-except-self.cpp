class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res;
        vector<int> prefix;
        vector<int> suffix;
        int mul=1;
        prefix.push_back(mul);
        for(int i=1;i<nums.size();i++){
            mul*=nums[i-1];
            prefix.push_back(mul);
        }
        mul=1;
        suffix.push_back(mul);
        for(int i=nums.size()-2;i>=0;i--){
            mul*=nums[i+1];
            suffix.push_back(mul);
        }
        reverse(suffix.begin(),suffix.end());
        for(int i=0;i<nums.size();i++){
            res.push_back(prefix[i]*suffix[i]);
        }
        return res;
    }   
};
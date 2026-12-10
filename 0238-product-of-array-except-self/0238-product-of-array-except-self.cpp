class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // vector<int> res;
        // vector<int> prefix;
        // vector<int> suffix;
        // int mul=1;
        // prefix.push_back(mul);
        // for(int i=1;i<nums.size();i++){
        //     mul*=nums[i-1];
        //     prefix.push_back(mul);
        // }
        // mul=1;
        // suffix.push_back(mul);
        // for(int i=nums.size()-2;i>=0;i--){
        //     mul*=nums[i+1];
        //     suffix.push_back(mul);
        // }
        // reverse(suffix.begin(),suffix.end());
        // for(int i=0;i<nums.size();i++){
        //     res.push_back(prefix[i]*suffix[i]);
        // }
        // return res;

        //O(1)  space
        vector<int> res;
        int prefix=1;
        res.push_back(prefix);
        for(int i=1;i<nums.size();i++){
            prefix*=nums[i-1];
            res.push_back(prefix);
        }
        int suffix=1;
        for(int i=nums.size()-1;i>=0;i--){
            res[i]*=suffix;
            suffix*=nums[i];
        }
        return res;
    }   
};
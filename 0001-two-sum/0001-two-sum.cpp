class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        mp.insert({nums[0],0});
        for(int i=1;i<nums.size();i++){
            int complement=target-nums[i];
            if(mp.find(complement)!=mp.end()){
                return {mp[complement],i};
            }
            mp.insert({nums[i],i});
        }
        return {};
    }
};
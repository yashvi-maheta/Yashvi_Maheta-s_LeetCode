class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> res;
        for(int i=0;i<nums.size();i++){
            res.insert({nums[i],i});
        }
        for(int i=0;i<operations.size();i++){
            int oldv=operations[i][0];
            int newv=operations[i][1];
            if(res.find(oldv)!=res.end()){
                int index=res[oldv];
                nums[index]=newv;
                res.erase(oldv);
                res.insert({newv,index});
            }
        }
        return nums;
    }
};
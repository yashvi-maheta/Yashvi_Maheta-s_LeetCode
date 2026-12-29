class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> res;
        string temp;
        for(int i=0;i<nums.size();i++){
            temp=to_string(nums[i]);
            while(i+1<nums.size() && (long long)nums[i+1]-nums[i]==1){
                i++;
            }
            if(temp!=to_string(nums[i])){
                temp+="->";
                temp+=to_string(nums[i]);
            }
            res.push_back(temp);
        }
        return res;
    }
};
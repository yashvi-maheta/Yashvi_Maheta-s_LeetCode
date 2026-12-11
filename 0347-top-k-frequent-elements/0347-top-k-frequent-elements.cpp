class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // vector<int> res;
        // unordered_map<int,int> freq;
        // for(int i=0;i<nums.size();i++)
        // {
        //     freq[nums[i]]++;
        // }
        // priority_queue<pair<int,int>> pq;
        // for(auto p:freq)
        // {
        //     pq.push({p.second,p.first});
        // }
        // for(int i=0;i<k;i++)
        // {
        //     res.push_back({pq.top().second});
        //     pq.pop();
        // }
        // return res;
//----------------   sorting approach
        // unordered_map<int,int> freq;
        // for(auto num:nums){
        //     freq[num]++;
        // }
        // vector<pair<int,int>> arr(freq.begin(),freq.end());
        // sort(arr.begin(),arr.end(),[](auto a, auto b){
        //     return a.second>b.second;
        // });
        // vector<int> res;
        // for(int i=0;i<k;i++){
        //     res.push_back(arr[i].first);
        // }
        // return res;

    // ----------------- buckets sort

    unordered_map<int,int> freq;
    for(auto num:nums)
        freq[num]++;
    vector<vector<int>> bucket(nums.size()+1);
    vector<int> res;
    for(auto p: freq)
        bucket[p.second].push_back(p.first);
    for(int i=bucket.size()-1;i>=0;i--){
        for(auto num:bucket[i]){
            res.push_back(num);
            if(res.size()==k)
                break;
        }
        if(res.size()==k)
            break;
        }
        return res;
    }
};
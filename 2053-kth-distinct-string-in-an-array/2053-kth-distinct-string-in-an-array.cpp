class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        int count=0;
        for(auto str: arr)
            mp[str]++;
        for(int i=0;i<arr.size();i++){
            if(mp[arr[i]]==1 && count==k-1) // k-1 has been checked and the current one is "kth" one
                return arr[i];
            else if(mp[arr[i]]==1)
                count++;
        }
        return "";
    }
};
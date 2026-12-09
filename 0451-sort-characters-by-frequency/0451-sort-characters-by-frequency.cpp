class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> mp;
        int i=0;
        while(i<s.size()){
            mp[s[i]]++;
            i++;
        }
        i=0;
        string ans="";
        vector<pair<int,char>> res;
        for(auto it: mp){
            int freq=it.second;
            char character=it.first;
            res.push_back({freq,character});
        }

        sort(res.rbegin(),res.rend());
        while(i<res.size()){
            int k=0;
            while(k<res[i].first){
                ans+=res[i].second;
                k++;
            }
            i++;
        }
        return ans;
    }
};
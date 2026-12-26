class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
    //     vector<int> res;
    //     unordered_map<int,char> mp;
    //     for(auto bulb:bulbs){
    //         if(mp.find(bulb)!=mp.end()){
    //             if(mp[bulb] == 'T')
    //                 mp[bulb]='F';
    //             else
    //                 mp[bulb]='T';
    //         }else
    //             mp[bulb]='T';
    //     }
    //     for(auto p : mp){
    //         if(p.second == 'T')
    //             res.push_back(p.first);
    //     }
    //     sort(res.begin(),res.end());
    //     return res;

    // 2nd approach
    
        unordered_set<int> st;
        for(auto bulb: bulbs){
            if(st.find(bulb)!=st.end())
                st.erase(bulb);
            else
                st.insert(bulb);
        }
        vector<int> res(st.begin(),st.end());
        sort(res.begin(),res.end());
        return res;
    }
};
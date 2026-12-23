class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26,-1);
        long long curr=0;
        long long ans=0;
        int i=0;
        for(auto ch : s){
            curr+=i-last[ch-'a'];
            last[ch-'a']=i;
            ans+=curr;
            i++;
        }
        return ans;
    }
};
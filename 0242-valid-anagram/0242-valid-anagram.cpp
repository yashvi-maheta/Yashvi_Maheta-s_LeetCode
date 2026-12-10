class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size())
            return false;
        unordered_map<char,int> freq;
        for(auto ch: s){
            freq[ch]++;
        }
        for(auto ch: t){
            freq[ch]--;
        }
        for(int i=0;i<t.size();i++){
            if(freq[s[i]] != 0)
                return false;
        }
        return true;
    }
};
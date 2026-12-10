class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size())
            return false;
        unordered_map<char,int> freq1;
        unordered_map<char,int> freq2;
        for(auto ch: s){
            freq1[ch]++;
        }
        for(auto ch: t){
            freq2[ch]++;
        }
        for(int i=0;i<t.size();i++){
            if(freq1[s[i]] != freq2[s[i]])
                return false;
        }
        return true;
    }
};
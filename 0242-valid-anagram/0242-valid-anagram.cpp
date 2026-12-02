class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!= t.length())
            return false;
        int i=0;
        unordered_map<char,int> freq1;
        unordered_map<char,int> freq2;
        while(i<s.length()){
            freq1[s[i]]++;
            i++;
        }
        i=0;
        while(i<t.length()){
            freq2[t[i]]++;
            i++;
        }
        for(i=0;i<s.length();i++){
            if(freq1[s[i]] != freq2[s[i]])
                return false;
        }
        return true;
    }
};
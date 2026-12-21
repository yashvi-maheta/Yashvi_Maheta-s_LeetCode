class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,string> mp1;
        unordered_map<string,char> mp2;
        int i=0,j=0;
        string res;
        while(i<pattern.length() && j<s.length()){
            res="";
            while(j<s.length()&&s[j]!=' '){
                res+=s[j];
                j++;
            }
            if(mp1.find(pattern[i])!=mp1.end() && mp1[pattern[i]]!=res)
                return false;
            if(mp2.find(res)!=mp2.end() && mp2[res]!=pattern[i])
                return false;
            mp1[pattern[i]]=res;
            mp2[res]=pattern[i];
            i++;
            if(j<s.length())
                j++;  //to skip space 
        }
        return i==pattern.length()&& j==s.length();
    }
};
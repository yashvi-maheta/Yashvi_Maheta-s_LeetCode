class Solution {
public:
    string replaceDigits(string s) {
        int i=1;
        string res=s;
        while(i<s.length()){
            res[i]=s[i-1]+(s[i]-'0');
            i+=2;
        }
        return res;
    }
};
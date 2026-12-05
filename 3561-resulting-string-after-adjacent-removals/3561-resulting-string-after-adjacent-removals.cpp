class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        string res="";
        int i=0;
        while(i<s.size()){
            if(!st.empty() && (abs(st.top()-s[i])%26 == 1 ||  abs(st.top()-s[i])%26 == 25))
                st.pop();
            else
                st.push(s[i]);
            i++;
        }
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }  
        reverse(res.begin(),res.end());
        return res;
    }
};
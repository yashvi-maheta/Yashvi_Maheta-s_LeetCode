class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int> st;
        st.insert(edges[0][0]);
        st.insert(edges[0][1]);
        for(int i=0;i<2;i++){
            if(st.find(edges[1][i])!=st.end())
                return edges[1][i];
        }
        return 0;
    }
};
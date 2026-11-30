class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> res={1};
        int j=0;
        for(int i=0;i<rowIndex;i++){
            vector<int> res2;
            int j=0;
            res2.push_back(1);
            while(j+1<res.size()){
                res2.push_back(res[j]+res[j+1]);
                j++;
            }
            res2.push_back(1);
            res=res2;
        }
        return res;
    }
};
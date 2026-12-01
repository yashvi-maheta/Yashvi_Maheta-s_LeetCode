class Solution {
public:
    int nthUglyNumber(int n) {
        vector<long long> res;
        res.push_back(1);
        int i2=0,i3=0,i5=0;
        while(res.size()<2*n){
            long long a=res[i2]*2;
            long long b=res[i3]*3;
            long long c=res[i5]*5;

            long long  mn=min({a,b,c});
            res.push_back(mn);

            if(a==mn) i2++;
            if(b==mn) i3++;
            if(c==mn) i5++;
        
        }
        return res[n-1];
    }
};
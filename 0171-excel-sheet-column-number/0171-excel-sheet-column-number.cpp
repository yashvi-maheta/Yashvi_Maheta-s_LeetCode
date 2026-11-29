class Solution {
public:
    int titleToNumber(string columnTitle) {
        int res=0;
        int i=0;
        while(columnTitle[i]!='\0'){
            int a=columnTitle[i]-65 + 1;
            res=res*26+a;
            i++;
        }
        return res;
    }
};
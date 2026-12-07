class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int count=0,i=0;
        bool flag=true;
        while(i<n){
            if(hamsters[i]=='H'){
                flag=false;
                if((i>0 && hamsters[i-1]=='.') && (i+1<n && hamsters[i+1] == '.')){
                    hamsters[i+1]='f';
                    count++;
                    flag=true;
                }else if(i>0 && hamsters[i-1] == 'f'){
                    flag=true;
                }else if(i>0 && hamsters[i-1]=='.'){
                    count++;
                    flag=true;
                }else if(hamsters[i+1]=='.'){
                    hamsters[i+1]='f';
                    count++;
                    flag=true;
                }else if((i>0 && hamsters[i-1]=='f')){
                    flag=true;
                    continue;
                }
            }
            if(!flag){
                return -1;
            }
            i++;
        }
        return count;
    }
};
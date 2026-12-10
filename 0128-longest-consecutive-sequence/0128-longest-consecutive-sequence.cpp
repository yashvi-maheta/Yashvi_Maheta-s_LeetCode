class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0)
            return 0;
        int maxcount=0;
        unordered_set<int> st;
        for(auto num:nums)
            st.insert(num);
        for(auto num : st){
            if(st.find(num-1)==st.end()){       // when there is no less value than current value 
                int count=1;
                while(st.find(num+1)!=st.end()){    // how many consecutives are there
                    count++;
                    num++;
                }
                maxcount=max(count,maxcount);
            }

        }
        return maxcount;
    }
};
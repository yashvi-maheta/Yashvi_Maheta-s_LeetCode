class Solution {
public:
    int maxArea(vector<int>& height) {
        int l=0,r=height.size()-1;
        int most_water=0,curr_water;
        while(l<r){
            int curr_water=min(height[l],height[r]) * (r-l);
            most_water=max(most_water,curr_water);
            if(height[l]<height[r])
                l++;
            else
                r--;
        }
        return most_water;
    }
};
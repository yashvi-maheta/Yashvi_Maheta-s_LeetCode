class Solution {
public:
    int maxArea(vector<int>& height) {
        int l=0,r=height.size()-1;
        int most_water=0,curr_water;
        int width=height.size()-1;
        while(l<r){
            curr_water=min(height[l],height[r]) * width;
            most_water=max(most_water,curr_water);
            if(height[l]<height[r])
                l++;
            else
                r--;
            width--;
        }
        return most_water;
    }
};
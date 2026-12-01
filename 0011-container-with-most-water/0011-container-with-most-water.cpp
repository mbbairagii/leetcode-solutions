class Solution {
public:
    int maxArea(vector<int>& height) {
        //Use two pointers at the extremes to maximise width, calculate area as (right-left) * min(height[left], height[right]), and update the maximum area.
        int left=0;
        int right=height.size()-1;
        int maxWater=0;
        while(left<right){
            int width=right-left;
            int height1=min(height[left], height[right]);
            int area=width*height1;
            
            maxWater=max(maxWater, area);
            if(height[left] < height[right]) {
                left++;
            }
            else {
                right--;
            }
        }

        return maxWater;
    }
};
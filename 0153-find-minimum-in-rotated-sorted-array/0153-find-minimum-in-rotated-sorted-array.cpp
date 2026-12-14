class Solution {
public:
    int findMin(vector<int>& nums) {
        //modifed BS
        //If mid is greater than high, the minimum must lie to the right, so discard mid and the left half.Otherwise, the minimum lies at mid or to its left, so retain mid and discard everything to its right.
        int low=0;
        int high=nums.size()-1;
        while(low<high){
            int mid=low+(high-low)/2;
            if(nums[mid]>nums[high]){
                low=mid+1;
            }
            else{
                high=mid; //not mid-1 bcz mid itslef could be the minimum
            }
        }

        return nums[low]; //Because our binary search keeps shrinking the search space without ever discarding the minimum element.
        //we can return nums[high] instead of nums[low] as well cuz Both are exactly the same because low == high when the loop terminates.
    }
};
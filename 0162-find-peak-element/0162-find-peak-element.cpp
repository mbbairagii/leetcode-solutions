class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        //BS on an unsorted arraay
        //A peak element is an element that is strictly greater than both its neighbours. Return the index of any peak element.
        //Compare the middle element with its right neighbour. If the slope is ascending, search right; otherwise, search left while retaining mid, until both pointers meet.
        int low=0;
        int high=nums.size()-1;
        while(low<high){
            int mid=low+(high-low)/2;
            if(nums[mid]<nums[mid+1]){
                low=mid+1;      //Peak exists on the right.
            }
            else{
                high=mid;       //Peak exists at mid or on the left.
            }
        }

        return low;  //Because when while(low < high) ends, low and high are pointing to the exact same element, which is guaranteed to be a peak.
    }
};
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        //kadane algorithm
        //At every index, we have two choices:
        //Extend the previous subarray by adding the current element.
        //Start a new subarray from the current element if the previous sum is hurting us.
        int n=nums.size();
        int currSum=0;
        int maxSum=INT_MIN;
        for(int i=0;i<n;i++){
            currSum=max(nums[i], currSum+nums[i]);
            maxSum=max(currSum, maxSum);
        }
        return maxSum;
    }
};
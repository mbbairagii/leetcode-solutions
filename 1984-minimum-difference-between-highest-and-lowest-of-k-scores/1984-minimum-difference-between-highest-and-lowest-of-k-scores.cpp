class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        //sorting+fixed sliding window pattern
        //firstly sort -> set window size to k -> examine every window size -> calc nums[right]-nums[left] -> keep the minimum
        sort(nums.begin(), nums.end());
        int n=nums.size();
        int ans=INT_MAX;
        int left=0;
        for(int right=k-1;right<n;right++){
            ans=min(ans, nums[right]-nums[left]);
            left++;
        }

        return ans;
    }
};
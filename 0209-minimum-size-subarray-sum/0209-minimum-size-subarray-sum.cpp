class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        // sliding window
        // left at 0, right at 0
        // initalize sum=0 and final answer=int_max
        // if sum when an element is added comes out to be >= target
        // then, update min ans
        // and remove the left element, and update left i.e. left++

        // Why sliding window? Because the question asks for a contiguous
        // subarray, and all elements are positive. This means:- Expanding the
        // window (moving right) always increases the sum.
        //- Shrinking the window (moving left) always decreases the sum.
        // Therefore, we can expand until the sum reaches the target, then
        // shrink as much as possible to find the shortest valid subarray.
        int left = 0;
        int sum = 0;
        int ans = INT_MAX;
        for (int right = 0; right < nums.size(); right++) {
            sum = sum + nums[right];
            while (sum >= target) {
                ans = min(ans, right - left + 1);
                sum = sum - nums[left];
                left++;
            }
        }

        return ans == INT_MAX ? 0 : ans;
    }
};
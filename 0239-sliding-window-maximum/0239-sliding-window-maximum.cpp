class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        //important bcz introduces the monotonic deque
        //deque=double ended queue 
        //insert from front/back and same with remove, stores indices of array elements
        //monotonic deque=maintains elements in a particular order.
        //for this problem, we use decreasing deque
        //three rules: -remove expired indices, -remove smaller ele from back, -insert the current index
        deque<int> dq;
        vector<int> ans;
        int n=nums.size();
        for(int i=0;i<n;i++){
            while(!dq.empty() && dq.front() <= i-k ){
                dq.pop_front();
            }
            while (!dq.empty() && nums[dq.back()] <= nums[i]) {
                dq.pop_back();
            }
            dq.push_back(i);
            if (i >= k - 1) {
                ans.push_back(nums[dq.front()]);
            }
        }

        return ans;
    }
}; 
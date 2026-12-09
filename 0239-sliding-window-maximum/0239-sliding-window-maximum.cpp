class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        //important bcz introduces the monotonic deque
        //deque=double ended queue 
        //insert from front/back and same with remove, stores indices of array elements
        //monotonic deque=maintains elements in a particular order.
        //for this problem, we use decreasing deque
        //three rules: -remove expired indices, -remove smaller ele from back, -insert the current index

        //time complexity: O(n)
        //Even though there are two while loops inside the for loop:
        //- Each index is pushed into the deque exactly once → O(n).
        //- Each index is popped at most once, either from the front (expired) or from the back (smaller element) → O(n)
        //- Accessing dq.front() to find the maximum → O(1) per window.
        //Therefore, TC = O(n + n + n) = O(n), not O(n × k).
        // remmeber: Whenever each element is pushed and popped at most once in a monotonic stack or deque, the overall time complexity is O(n).
        deque<int> dq;
        vector<int> ans;
        for(int i=0;i<nums.size();i++){
            while(!dq.empty() && dq.front()<=i-k){
                dq.pop_front();
            }
            while(!dq.empty() && nums[dq.back()]<=nums[i]){
                dq.pop_back();
            }
            dq.push_back(i);
            if(i>=k-1){
                ans.push_back(nums[dq.front()]);
            }
        }

        return ans;
    }
}; 
class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        // monotonic decreasing stack + hashmp pattern
        // Instead of individually searching for every element in nums1, why not calculate the next greater element for every element in nums2 beforehand?We need two data structures:
        // - Stack: Stores elements still waiting for their next greater element.
        // - HashMap: Stores each element and its next greater element for quick lookup.
        stack<int> st;
        unordered_map<int,int>mp;
        vector<int> ans;
        for(int num:nums2){
            while(!st.empty() && num>st.top()){
                mp[st.top()]=num;
                st.pop();
            }
            st.push(num);
        }
        while(!st.empty()){
            mp[st.top()]=-1;
            st.pop();
        }

        for(int num:nums1){
            ans.push_back(mp[num]);
        }

        return ans;
    }
};
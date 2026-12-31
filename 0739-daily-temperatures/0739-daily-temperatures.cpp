class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        //monotonic decreasing stack pattern
        //We maintain a stack of temperatures indeices that haven't found their warmer day yet.
        int n=temperatures.size();
        vector<int> ans(n,0);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && temperatures[i]>temperatures[st.top()]){
                int prev=st.top();
                st.pop();
                ans[prev]=i-prev;
            }
            st.push(i);
        }

        return ans;
    }
};
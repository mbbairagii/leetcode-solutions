class Solution {
public:
    string removeKdigits(string num, int k) {
        //greedy strings + monotonic stack
        //- Traverse the string, and while the stack is non-empty, k > 0, and its top is greater than the current digit, pop the top and decrement k; then push the current digit.
        //- If k > 0 after traversal, remove the remaining k digits from the end; strip leading zeros and return "0" if the result is empty.

        string st;  //We use a string as a stack because a string supports push_back(), pop_back() and back().
        for(char c:num){
            while(!st.empty() && k>0 && st.back()>c){
                st.pop_back();
                k--;
            }
            st.push_back(c);
        }

        while(!st.empty() && k>0){
            st.pop_back();
            k--;
        }

        int i = 0;
        //remove leading zeroes, ex: 00025
        while (i < st.size() && st[i] == '0') {
            i++;
        }

        string ans = st.substr(i);

        return ans.empty() ? "0" : ans;
    }
};
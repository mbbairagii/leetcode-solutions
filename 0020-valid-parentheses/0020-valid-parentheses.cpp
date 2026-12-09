class Solution {
public:
    bool isValid(string s) {
        //stack matching pattern
        //1. Initialize a stack and traverse the string; if the current character is an opening bracket, push it into the stack.
        //2. For a closing bracket, check whether the stack is empty or its top is not the corresponding opening bracket (return false); otherwise pop the top, and finally return whether the stack is empty.

        stack<char> st;
        for(char c:s){
            if(c=='(' || c=='{' || c=='['){
                st.push(c);
            }
            else{
                if(st.empty()){
                    return false;
                }

                if((c==')' && st.top()!='(') || (c=='}' && st.top()!='{') || (c==']' && st.top()!='[')){
                    return false;
                }

                st.pop();
            }
        }

        return st.empty();
    }
};
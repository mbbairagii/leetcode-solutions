class Solution {
public:
    int calculate(string s) {
        //stack + string parsing
        //Traverse the string, build numbers using num = num * 10 + digit, and whenever an operator or the end of the string is encountered, process the current number using the previous operator: push for addition/subtraction, pop and calculate for multiplication/division.Update the operator, reset num to zero, and finally return the sum of all stack elements.
        stack<int> st; //	Stores intermediate evaluated numbers.
        long long num=0;   //Stores the current number being formed.
        char op='+';       //Stores the previous operator.
        for(int i=0;i<s.size();i++){
            char c=s[i];
            if(isdigit(c)){
                num=num*10+(c-'0');
            }
            if((!isdigit(c) && c!=' ') || i==s.size()-1){
                if(op=='+'){
                    st.push(num);
                }
                else if(op=='-'){
                    st.push(-num);
                }
                else if(op=='*'){
                    int top=st.top();
                    st.pop();
                    st.push(top*num);
                }
                else if(op=='/'){
                    int top=st.top();
                    st.pop();
                    st.push(top/num);
                }

                op=c;
                num=0;
            }
        }

        int ans=0;
        while(!st.empty()){
            ans=ans+st.top();
            st.pop();
        }


        return ans;
    }
};
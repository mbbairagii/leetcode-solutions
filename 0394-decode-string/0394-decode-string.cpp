class Solution {
public:
    string decodeString(string s) {
        //stack matching + nested string processing
        //1. Initialize two stacks (numStack and strStack), an integer num = 0 and an empty string curr; build the number when a digit appears, append letters to curr, and on [ push num and curr into their respective stacks and reset both.
        //2. On ], pop the repetition count and previous string from the stacks, repeat curr that many times and append it to the previous string, assign the result to curr; finally return curr.

        stack<int> numSt;   //remembers how many times to repeat something.
        stack<string> strSt;  //remembers the letters you collected before entering a new bracket.
        int num=0;          //current number
        string curr="";        //current collection of letters.
        for(char c: s){
            if(isdigit(c)){
                num=num*10+(c-'0');   //converts characters into a proper number, even when the number has multiple digit
            }
            else if(c=='['){
                numSt.push(num);
                strSt.push(curr);

                num=0;
                curr="";
            }
            else if(c==']'){
                int k=numSt.top();
                numSt.pop();

                string prev=strSt.top();
                strSt.pop();

                while(k--){
                    prev=prev+curr;
                }

                curr=prev;
            }
            else{
                curr=curr+c;
            }
        }

        return curr;
    }
};
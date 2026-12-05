class Solution {
public:
    bool check(string &s, int start, int end) {
        while(start < end) {
            if(s[start] != s[end]) {
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        //string 2 pointers
        //Use two pointers from both ends; if characters match, move both pointers inward.
        //At the first mismatch, try skipping either the left or right character and check whether the remaining substring is a palindrome using a helper func
        
        int start=0;
        int end=s.size()-1;
        while(start<end){
            if(s[start]==s[end]){
                start++;
                end--;
            }
            else{
                return check(s,start+1,end) || check(s,start,end-1);
            }
        }

        return true;
    }
};
class Solution {
public:
    bool isPalindrome(string s) {
        //string 2 pointers
        //Use two pointers, one at the beginning and one at the end; skip non-alphanumeric characters.
        //Convert characters to lowercase, compare them, and if they differ return false; otherwise move both pointers inward.

        int start=0;
        int end=s.size()-1;
        while(start<end){
            if(!isalnum(s[start])){
                start++;
            }
            else if(!isalnum(s[end])){
                end--;
            }
            else{
                if(tolower(s[start])!=tolower(s[end])){
                    return false;
                }
                start++;
                end--;
            }
        }

        return true;
    }
};
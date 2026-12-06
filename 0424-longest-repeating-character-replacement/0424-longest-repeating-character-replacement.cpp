class Solution {
public:
    int characterReplacement(string s, int k) {
        //variable sliding window
        //we would want the one ele wiht the most freq so that char can replaceed and we can get a good len, so replacements=windSize-maxFreq, and windowSize-maxFreq <= k
        //1. Expand the window, update character frequencies and maxFreq; if windowSize - maxFreq > k, shrink from the left.
        //2. Update maxi with the current window length and return it.
        int left=0;
        vector<int> freq(26,0);
        int maxFreq=0; //maximum frequency of any character in the current window.
        int max_valid_win_len=0;

        for(int right=0;right<s.size();right++){
            freq[s[right]-'A']++;
            maxFreq=max(maxFreq, freq[s[right]-'A']);
            int windowSize=right-left+1;
            if(windowSize-maxFreq>k){
                freq[s[left]-'A']--;
                left++;
            }

            max_valid_win_len=max(max_valid_win_len, right-left+1);
        }

        return max_valid_win_len;
    }
};
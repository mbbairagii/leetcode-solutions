class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        //fixed size sliding window + freq map
        //1. Initialize two unordered maps (need and window), store frequencies of p in need, and expand using the right pointer while updating window frequencies.
        //2. If window size exceeds p.size(), decrease the leftmost character's frequency, erase it if zero, and move left; whenever both maps are equal, store left in the answer.

        unordered_map<char, int> need;
        unordered_map<char,int> window;
        vector<int> ans;

        for(char c:p){
            need[c]++;
        }

        int left=0;
        int k=p.size();
        for(int right=0;right<s.size();right++){
            char c=s[right];
            window[c]++;

            if(right-left+1 > k){
                char d=s[left];
                window[d]--;
                if(window[d]==0){
                    window.erase(d);
                }
                left++;
            }

            if(window==need){
                ans.push_back(left);
            }
        }

        return ans;
    }
};
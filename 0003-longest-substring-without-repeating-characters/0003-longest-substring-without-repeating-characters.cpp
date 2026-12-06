class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        //hashmap+variable size sliding window
        //1. Expand the window using right; if the current character is already present, move left just after its previous occurrence using max(left, mp[s[right]] + 1) to eliminate duplicates.
        //2. Update the character's latest index in the map and calculate the current window length using right - left + 1, updating maxi accordingly.
        
        //hashmap stores: character as the key, most recent index as the value
        unordered_map<char, int> mp;
        int left=0;
        int max_valid_substr_length=0;
        for(int right=0; right<s.size(); right++){
            if(mp.find(s[right])!=mp.end()){
                left = max(left, mp[s[right]] + 1);
                //mp[s[right]] gives us the previous index of the current character.
                //mp[s[right]] + 1 moves us to the index immediately after its previous occurrence.
            }

            mp[s[right]] = right;
            max_valid_substr_length=max(max_valid_substr_length, right-left+1);
        }

        return max_valid_substr_length;

    }
};
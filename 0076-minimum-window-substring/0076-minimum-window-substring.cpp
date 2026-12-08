class Solution {
public:
    string minWindow(string s, string t) {
        //var size sliding window + freq map

        //Initialize two unordered maps (need and window), store frequencies of t in need, set required = need.size() and formed = 0; expand using right, update window, and increment formed whenever a required character reaches its exact required frequency.
        //While formed == required, update the minimum length and starting index, decrease the frequency of the leftmost character, decrement formed if its frequency falls below the required frequency, and move left forward; finally, return the minimum substring.

        unordered_map<char, int> need;
        unordered_map<char,int> window;

        for(char c: t){
            need[c]++;
        }
        int req=need.size();    //Number of distinct characters whose frequency requirements must be satisfied.
        int formed=0;     //Number of distinct characters whose frequency requirements are currently satisfied.

        int left=0;
        int minLen=INT_MAX; //stores the smallest valid length
        int start=0; //stores the starting index of the substr

        for(int right=0;right<s.size();right++){
            char c=s[right];
            window[c]++;
            if(need.count(c) && need[c]==window[c]){
                formed++;
            }

            while(formed==req){
                int len=right-left+1;
                if(len<minLen){
                    minLen=len;
                    start=left;
                }

                char d=s[left];
                window[d]--;

                if(need.count(d) && window[d]<need[d]){
                    formed--;
                }

                left++;
            }
        }

        return minLen==INT_MAX ? "": s.substr(start, minLen);

    }
};
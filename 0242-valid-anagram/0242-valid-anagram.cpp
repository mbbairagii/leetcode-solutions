class Solution {
public:
    bool isAnagram(string s, string t) {
        //char hashing
        //Increment the frequency of every character in s using hash[s[i]-'a']++.Decrement the frequency of every character in t; if all frequencies become zero, they are anagrams. Otherwise, return false.

        if(s.size() != t.size()){
            return false;
        }

        int hash[26]={0};

        for(int i=0;i<s.size();i++){
            hash[s[i]-'a']++;
        }

        for(int i=0;i<t.size();i++){
            hash[t[i]-'a']--;
        }

        for(int i=0;i<26;i++){
            if(hash[i] !=0){
                return false;
            }
        }

        return true;
    }
};
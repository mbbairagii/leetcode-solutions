class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        //hashmap+var sliding window 
        //initialize an unordered map, parse the vector, add freq[fruits[right]]++
        //if size of map>2, remove the leftmost ele, if leftmost become 0, erase it all together and increase left

        int left=0;
        unordered_map<int,int> mp;
        int max_fruits=0;
        for(int right=0;right<fruits.size();right++){
            mp[fruits[right]]++;
            while(mp.size()>2){
                mp[fruits[left]]--;
                if(mp[fruits[left]]==0){
                    mp.erase(fruits[left]);
                }
                left++;
            }

            max_fruits=max(max_fruits, right-left+1);
        }

        return max_fruits;
    }
};
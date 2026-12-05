class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        //prefix-sum+hashmap
        //brute force: gen every subarray and calc its sum
        //tc: O(n^2), sc:O(1)

        //optimized approach with o(n): prefix sum with hashmap
        //Maintain a running prefixSum and store the frequency of each prefix sum in an unordered_map, initializing mp[0] = 1.
        //At each index, add mp[prefixSum - k] to the count because those previous prefix sums form subarrays with sum k, then update mp[prefixSum]++.
        
        unordered_map<int,int> mp;
        mp[0]=1;

        int prefix=0;
        int count=0;
        for(int num: nums){
            prefix += num;
            int needed=prefix-k;

            if(mp.find(needed)!=mp.end()){
                count += mp[needed];
            }

            mp[prefix]++;
        }

        return count;

    }
};
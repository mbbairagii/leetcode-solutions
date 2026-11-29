class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        //variable sliding window+sorting
        //Instead of checking whether a window satisfies a simple condition, we calculate the cost of making all elements in that window equal.
        //imp observation: suppose we want to make all ele equal -> make them equal to the largest ele cuz we can only increment ele
        //cost=nums[right]*windowSize-windowSum
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int left=0;
        int ans=1;
        long long windowSum=0;
        for(int right=0;right<n;right++){
            windowSum += nums[right];
            while(1LL*nums[right]*(right-left+1)-windowSum > k){
                windowSum -= nums[left];
                left++;
            }

            ans=max(ans, right-left+1); //Our window contains elements that we can make equal using at most k operations.
        }

        return ans;

    }
};
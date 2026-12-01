class Solution {
public:
    int maxProduct(vector<int>& nums) {
        //kadane algo special method
        int n=nums.size();
        int minProduct=nums[0];
        int maxProduct=nums[0];
        int ans=nums[0];
        for(int i=1;i<n;i++){
            int curr=nums[i];
            int tempMin=minProduct;
            int tempMax=maxProduct;
            maxProduct=max({curr,tempMin*curr,tempMax*curr});
            minProduct=min({curr,tempMin*curr,tempMax*curr});
            ans=max(ans, maxProduct);
        }
        return ans;
    }
};
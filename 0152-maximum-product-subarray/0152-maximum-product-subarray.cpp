class Solution {
public:
    int maxProduct(vector<int>& nums) {
        //kadane algo special method/case
        int maxProd=nums[0];
        int minProd=nums[0];
        int ans=nums[0];

        for(int i=1;i<nums.size();i++){
            int curr=nums[i];
            int tempMax=maxProd;
            int tempMin=minProd;
            maxProd=max({curr,tempMax*curr,tempMin*curr});
            minProd=min({curr,tempMax*curr,tempMin*curr});
            ans=max(ans,maxProd);
        }

        return ans;
    }
};
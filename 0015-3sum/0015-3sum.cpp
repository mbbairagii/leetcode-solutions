class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        //sorting+2 pointer technique
        //fix i, left pointer at starting, right pointer at the end
        //nums[left]+nums[right]+nums[i]=0 , nums[left]+nums[right]= -nums[i]
        sort(nums.begin(),nums.end());
        int n=nums.size();
        vector<vector<int>> ans;
        for(int i=0;i<n-2;i++){       //we need to stop at n-3 bcz we need 2 positions after i
            if(i>0 && nums[i]==nums[i-1]){ //It prevents us from fixing the same starting number more than once.
                continue;
            }
            int left=i+1;
            int right=n-1;
            while(left<right){
                int sum=nums[i]+nums[left]+nums[right];
                if(sum<0){
                    left++;
                }
                else if(sum>0){
                    right--;
                }
                else{
                    ans.push_back({nums[i], nums[left], nums[right]});
                    left++;
                    right--;

                     // Skip duplicate left values
                    while(left < right &&
                          nums[left] == nums[left - 1]) {
                        left++;
                    }

                    // Skip duplicate right values
                    while(left < right &&
                          nums[right] == nums[right + 1]) {
                        right--;
                    }
                }
            }
        }
        return ans;
    }
};
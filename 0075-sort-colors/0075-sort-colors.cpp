class Solution {
public:
    void sortColors(vector<int>& nums) {
        //dutch national flag algorithm
        //We maintain three pointers: 
        //low:boundary for zeroes, mid: current element being examined, high: boundary for twos.
        int low=0;
        int mid=0;
        int high=nums.size()-1;
        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[low], nums[mid]);
                low++;
                mid++;
            }
            else if(nums[mid]==1){
                mid++;
            }
            else{
                swap(nums[mid], nums[high]);
                high--;
            }
        }
    }
};
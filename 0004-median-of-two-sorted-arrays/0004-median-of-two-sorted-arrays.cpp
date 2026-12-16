class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        //bs on partition
        //- Binary search on the smaller array to decide how many elements to take from it, and take the remaining elements from the second array so that the left half contains (m+n+1)/2 elements.
        //- A partition is correct if L1 <= R2 && L2 <= R1; if L1 > R2, take fewer elements from the first array, otherwise take more.
        //- Once the partition is correct, return max(L1,L2) for odd length, or the average of max(L1,L2) and min(R1,R2) for even length.
        int m=nums1.size();
        int n=nums2.size();
        if(m>n){
            return findMedianSortedArrays(nums2, nums1); //We always binary search on the smaller array because it has fewer possible partitions and ensures that the calculated partition of the second array stays within its bounds.
        }
        int low=0;
        int high=m; //Normally, in binary search, we write high = m-1. But here we are searching for how many elements to take, not an index.
        while(low<=high){
            int cut1=(low+high)/2; //tells us how many elements to take from nums1
            int cut2=(m+n+1)/2 -cut1; //tells us how many more elements we need from nums2 to complete the left basket.

            int L1 = cut1 == 0 ? INT_MIN : nums1[cut1 - 1];
            int L2 = cut2 == 0 ? INT_MIN : nums2[cut2 - 1];
            int R1 = cut1 == m ? INT_MAX : nums1[cut1];
            int R2 = cut2 == n ? INT_MAX : nums2[cut2];

            if (L1 <= R2 && L2 <= R1) {
                if ((m + n) % 2 == 1){
                    return max(L1, L2);
                }

                return (max(L1, L2) + min(R1, R2)) / 2.0;
            }

            // Took too many elements from nums1
            else if (L1 > R2){
                high = cut1 - 1;
            }

            // Took too few elements from nums1
            else{
                low = cut1 + 1;
            }
        }

        return 0.0;
    }
};
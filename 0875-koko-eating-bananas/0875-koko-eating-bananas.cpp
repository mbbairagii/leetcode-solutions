class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        //bs on answers
        //brute force is to try every speed
        //instead of trying every speed, observe this:
        //Suppose we randomly try speed 6. It takes 6 hours, so it works.But we want the minimum speed. Therefore, there is no point checking 7, 8, 9, 10 or 11. We search left.Suppose we now try speed 3.It takes 10 hours, so it fails.There is no point checking 1 or 2 because they are even slower. We search right.
        //That's literally binary search on answers.

        int low=1;
        int high=*max_element(piles.begin(), piles.end());
        int ans=high;
        while(low<=high){
            int mid=low+(high-low)/2; //mid is not an array index here. It is the eating speed we are experimenting with.
            long long hours=0; //assume mid is koko's eting spped
            for(int pile:piles){
                hours=hours+ceil((double)pile / mid);
            }
            if (hours <= h) {
                ans = mid;
                high = mid - 1; // Try eating slower
            }
            else {
                low = mid + 1; // Must eat faster
            }
        }

        return ans;
    }
};
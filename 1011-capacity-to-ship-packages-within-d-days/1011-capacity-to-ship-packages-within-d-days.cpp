class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        //bs on answers
        int low=*max_element(weights.begin(), weights.end()); //Because the ship must be capable of carrying the heaviest package individually.

        int high=accumulate(weights.begin(), weights.end(),0); //accumulate() calculates the sum of all elements, 0 is the initial value of the sum

        int ans=high;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int daysNeeded = 1;
            int load = 0;

            for (int w : weights) {
                if (load + w > mid) {
                    daysNeeded++;
                    load = 0;
                }

                load += w;
            }

            if (daysNeeded <= days) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};
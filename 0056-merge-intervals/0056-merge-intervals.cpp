class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        //interval pattern
        //Sort intervals by starting point and compare the current interval with the last merged interval. If they overlap, extend the ending point using max(); otherwise, add a new interval.

        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;
        for(auto curr: intervals){
            //no overlapping
            if(ans.empty() || curr[0]>ans.back()[1]){
                ans.push_back(curr);
            }
            //overlap
            else{
                ans.back()[1]=max(ans.back()[1],curr[1]);
            }
        }

        return ans;
    }
};
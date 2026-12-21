class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        //intervals pattern
        //solve this using 3 phases:
        //phase 1: add all the intervls before newinterval
        //phase 2: merge overlapping intervla
        //phase 3: add remaining intervakls
        vector<vector<int>> ans;
        int i=0;
        int n=intervals.size();

        //phase 1
        while(i<n && intervals[i][1]<newInterval[0]){
            ans.push_back(intervals[i]);
            i++;
        }

        //phase 2
        while(i<n && intervals[i][0] <= newInterval[1]){
            newInterval[0] = min(newInterval[0], intervals[i][0]);
            newInterval[1] = max(newInterval[1], intervals[i][1]);
            i++;
        }

        ans.push_back(newInterval);

        //phase 3
        while(i<n){
            ans.push_back(intervals[i]);
            i++;
        }

        return ans;
    }
};
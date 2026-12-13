class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();

        sort(intervals.begin(), intervals.end());
        int prevStart = intervals[0][0], prevEnd = intervals[0][1];
        vector<vector<int> > ans;
        for(auto &interval: intervals){
            if(prevEnd>=interval[0]){
                prevEnd = max(prevEnd, interval[1]);
            }
            else{
                ans.push_back({prevStart, prevEnd});
                prevStart = interval[0];
                prevEnd = interval[1];
            }
        }

        ans.push_back({prevStart, prevEnd});

        return ans;
    }
};

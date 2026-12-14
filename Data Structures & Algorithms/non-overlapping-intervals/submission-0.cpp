class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](vector<int> &a, vector<int> &b){
            if(a[1]==b[1])
            return a[0]<b[0];
            else
            return a[1]<b[1];
        });

        int ans=0, prevEnd=INT_MIN;
        for(auto &interval: intervals){
            if(prevEnd>interval[0]){
                ans++;
            }
            else{
                prevEnd = interval[1];
            }
        }

        return ans;
    }
};

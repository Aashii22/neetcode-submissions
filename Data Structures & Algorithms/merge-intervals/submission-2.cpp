class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int mx_val = 0;
        for(auto &interval: intervals){
            mx_val = max(mx_val, interval[1]);
        }

        vector<int> mp(mx_val+1, 0);
        for(auto &interval: intervals){
            mp[interval[0]] = max(interval[1]+1, mp[interval[0]]);
        }

        int start=-1, have=-1;
        vector<vector<int> > ans;
        for(int i=0; i<mp.size(); i++){
            if(mp[i]!=0){
                if(start==-1){
                    start=i;
                }
                have = max(have, mp[i]-1);
            }
            if(have==i){
                ans.push_back({start, have});
                start = -1;
                have = -1;
            }
        }

        if(start!=-1){
            ans.push_back({start, have});
        }

        return ans;
    }
};

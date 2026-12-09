class Solution {
public:
    vector<int> partitionLabels(string s) {
        int n = s.length();

        vector<int> idx(26, -1);
        for(int i=0; i<n; i++){
            idx[s[i]-'a']=i;
        }

        int i=0, cnt=0, curr_mx;
        vector<int> ans;
        while(i<n){
            curr_mx = idx[s[i]-'a'];
            while(i<n && i<=curr_mx){
                cnt++;
                curr_mx = max(curr_mx, idx[s[i]-'a']);
                i++;
            }
            ans.push_back(cnt);
            cnt=0;
        }

        return ans;
    }
};

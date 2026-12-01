class Solution {
public:
    vector<vector<int> > dp;
    bool solve(string &s1, string &s2, string &s3, int i1, int i2){
        if(i1==s1.length() && i2==s2.length())
        return true;

        if(dp[i1][i2]!=-1)
        return dp[i1][i2];

        bool ans = false;
        if(i1<s1.length() && s1[i1]==s3[i1+i2]){
            ans |= solve(s1, s2, s3, i1+1, i2);
        }
        if(i2<s2.length() && s2[i2]==s3[i1+i2]){
            ans |= solve(s1, s2, s3, i1, i2+1);
        }
        //cout<<i1<<" "<<i2<<" "<<ans<<endl;
        
        return dp[i1][i2] = ans;
    }
    bool isInterleave(string s1, string s2, string s3) {
        if(s1.length()+s2.length() != s3.length())
        return false;

        dp.assign(s1.length()+1, vector<int>(s2.length()+1, -1));
        return solve(s1, s2, s3, 0, 0);
    }
};

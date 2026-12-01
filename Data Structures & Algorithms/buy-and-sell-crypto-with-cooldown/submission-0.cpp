class Solution {
public:
    vector<vector<int> > dp;
    int solve(vector<int> &prices, int idx, int canBuy){
        if(idx>=prices.size())
        return 0;

        if(dp[idx][canBuy]!=-1)
        return dp[idx][canBuy];

        if(canBuy==1){
            return dp[idx][canBuy] = max(solve(prices, idx+1, 0)-prices[idx], solve(prices, idx+1, 1));
        }
        else{
            return dp[idx][canBuy] = max(solve(prices, idx+2, 1)+prices[idx], solve(prices, idx+1, 0));
        }
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        dp.assign(n, vector<int>(2, -1));
        return solve(prices, 0, 1);
    }
};

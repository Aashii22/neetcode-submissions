class Solution {
public:
    vector<vector<int> > dp;
    int solve(vector<int> &coins, int amount, int idx){
        if(amount==0)
        return 1;
        else if(idx==coins.size())
        return 0;

        if(dp[idx][amount]!=-1)
        return dp[idx][amount];

        if(coins[idx]<=amount){
            return dp[idx][amount] = solve(coins, amount, idx+1) + solve(coins, amount-coins[idx], idx);
        }
        else{
            return dp[idx][amount] = solve(coins, amount, idx+1);
        }
    }
    int change(int amount, vector<int>& coins) {
        dp.assign(coins.size(), vector<int>(amount+1, -1));
        return solve(coins, amount, 0);
    }
};

class Solution {
public:
    vector<vector<int> > dp;
    int totalSum;
    int solve(vector<int> &nums, int target, int idx, int total){
        if(idx==nums.size())
        return total == target;

        if(dp[idx][totalSum+total]!=INT_MIN)
        return dp[idx][totalSum+total];

        return dp[idx][totalSum+total] = solve(nums, target, idx+1, total+nums[idx]) + solve(nums, target, idx+1, total-nums[idx]);
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        totalSum = accumulate(nums.begin(), nums.end(), 0);
        dp.assign(n, vector<int>(2*totalSum + 1, INT_MIN));

        return solve(nums, target, 0, 0);
    }
};

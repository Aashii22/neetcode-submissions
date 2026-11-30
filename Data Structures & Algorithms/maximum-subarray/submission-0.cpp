class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size(), sum=0, ans=nums[0];

        for(int x: nums){
            if(sum<0){
                sum=0;
            }
            sum+=x;
            ans = max(ans, sum);
        }

        return ans;
    }
};

class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();

        int end=0, farCanReach=0, cnt=0;
        for(int i=0; end<n-1; end=farCanReach){
            cnt++;
            while(i<n && i<=end){
                farCanReach = max(farCanReach, i+nums[i]);
                i++;
            }
            if(end==farCanReach)
            return -1;
        }

        return cnt;
    }
};

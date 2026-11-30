class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();

        int end=0, farCanReach=0;
        for(int i=0; end<n-1; end=farCanReach){
            while(i<n-1 && i<=end){
                farCanReach = max(farCanReach, i+nums[i]);
                i++;
            }
            //cout<<end<<" "<<farCanReach<<endl;
            if(end==farCanReach)
            return false;
        }
        return true;
    }
};

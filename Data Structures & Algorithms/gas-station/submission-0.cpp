class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        if(accumulate(gas.begin(), gas.end(), 0) < accumulate(cost.begin(), cost.end(), 0))
        return -1;

        int n = gas.size();

        int start=0, curr=0;
        for(int i=0; i<n; i++){
            curr += (gas[i]-cost[i]);
            if(curr<0){
                start=i+1;
                curr = 0;
            }
        }

        return start;
    }
};

class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = hand.size();

        if(n%groupSize!=0)
        return false;

        unordered_map<int, int> count;
        for(int x: hand){
            count[x]++;
        }

        int start;
        for(int num: hand){
            start=num;
            while(count[start-1]>0)
            start--;

            while(start<=num){
                while(count[start]>0){
                    for(int i=start; i<start+groupSize; i++){
                        if(count[i]<=0)
                        return false;

                        count[i]--;
                    }
                }
                start++;
            }
        }

        return true;
    }
};

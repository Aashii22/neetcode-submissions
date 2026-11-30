class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = hand.size();

        if(n%groupSize!=0)
        return false;

        map<int, int> mp;
        for(int x: hand){
            mp[x]++;
        }

        int prev, cnt;
        while(!mp.empty()){
            prev = -1;
            cnt=0;
            for(auto it=mp.begin(); cnt<groupSize; cnt++){
                if(prev==-1 || prev+1==it->first){
                    prev = it->first;
                    if(it->second==1){
                        it = mp.erase(it);
                    }
                    else{
                        it->second--;
                        it++;
                    }
                }
                else{
                    return false;
                }
            }
        }

        return true;
    }
};

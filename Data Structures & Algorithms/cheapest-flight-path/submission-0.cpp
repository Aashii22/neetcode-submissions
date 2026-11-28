class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int, int> > > adj(n);
        for(auto flight: flights){
            adj[flight[0]].push_back({flight[1], flight[2]});
        }

        vector<vector<int> > dp(n+1, vector<int>(k+2, INT_MAX));
        dp[src][0] = 0;

        priority_queue<vector<int>, vector<vector<int> >, greater<vector<int> > > pq;
        pq.push({0, src, 0});
        int nextCity, nextCost, cost, curr, stops;
        while(!pq.empty()){
            cost = pq.top()[0];
            curr = pq.top()[1];
            stops = pq.top()[2];
            pq.pop();

            if(curr==dst)
            return cost;

            if(stops>k)
            continue;

            if(cost > dp[curr][stops])
            continue;

            for(auto x: adj[curr]){
                nextCity = x.first;
                nextCost = x.second+cost;

                if(dp[nextCity][stops+1]>nextCost){
                    dp[nextCity][stops+1] = nextCost;
                    pq.push({nextCost, nextCity, stops+1});
                }
            }
        }

        return -1;
    }
};

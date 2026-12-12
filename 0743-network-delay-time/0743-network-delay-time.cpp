class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> dis(n+1, INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        pq.push({0,k});
        dis[k]=0;
        vector<vector<pair<int,int>>> adj(n+1);
        for(auto e : times) {
            int u = e[0];
            int v = e[1];
            int w = e[2];
            adj[u].push_back({v,w});
        }
        while(pq.size()>0){
            int minTime =pq.top().first;
            int u= pq.top().second;
            pq.pop();
            if(minTime > dis[u]) continue;
            for(auto it : adj[u]) {
                int v = it.first;
                int wt = it.second;

                if(minTime + wt < dis[v]) {
                    dis[v] = minTime + wt;
                    pq.push({dis[v], v});
                }
            }
        }
        int ans =0;
        for(int i=1;i<=n;i++){
            if(dis[i]==INT_MAX){
                return -1;
            }
            ans =max(ans, dis[i]);
        }
        return ans;
    }
};
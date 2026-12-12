class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();
        int dx[] = {-1,0,0,1};
        int dy[] = {0,-1,1,0};
        vector<vector<int>> dis(n, vector<int> (m, INT_MAX));
        priority_queue<pair<int, pair<int,int>>,vector<pair<int, pair<int,int>>>,
            greater<pair<int, pair<int,int>>>> pq;
        pq.push({0, {0, 0}});
        dis[0][0]=0;
        while(pq.size()>0){
            int minEffort=pq.top().first;
            int i=pq.top().second.first;
            int j=pq.top().second.second;
            pq.pop();
            if(minEffort > dis[i][j]) continue;
            if(i==n-1 && j==m-1){
                return minEffort;
            }
            for(int k=0;k<4;k++){
                int nr= i+dx[k];
                int nc= j+dy[k];
                if(nr>=0 && nr<n && nc>= 0 && nc<m){
                    int newEffort = max(minEffort,abs(heights[nr][nc] - heights[i][j]));
                    if(newEffort < dis[nr][nc]){
                        dis[nr][nc]= newEffort;
                        pq.push({newEffort, {nr, nc}});
                    }
                }
            }
        } 
        return 0;
    }
};
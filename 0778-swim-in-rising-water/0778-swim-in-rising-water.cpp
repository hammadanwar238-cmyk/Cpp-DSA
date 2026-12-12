class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int dx[] = {-1,0,0,1};
        int dy[] = {0,-1,1,0};
        vector<vector<int>> time(n, vector<int> (m, INT_MAX));
        priority_queue<pair<int, pair<int,int>>,vector<pair<int, pair<int,int>>>,
            greater<pair<int, pair<int,int>>>> pq;
        time[0][0] = grid[0][0];
        pq.push({grid[0][0], {0, 0}});
        while(pq.size()>0){
            int minTime=pq.top().first;
            int i=pq.top().second.first;
            int j=pq.top().second.second;
            pq.pop();
            if(minTime > time[i][j]) continue;
            if(i==n-1 && j==m-1){
                return minTime;
            }
            for(int k=0;k<4;k++){
                int nr= i+dx[k];
                int nc= j+dy[k];
                if(nr>=0 && nr<n && nc>= 0 && nc<m){
                    int newTime = max(minTime,grid[nr][nc]);
                    if(newTime < time[nr][nc]){
                        time[nr][nc] = newTime;
                        pq.push({newTime, {nr, nc}});
                    }
                }
            }
        }
        return -1;
    }
};
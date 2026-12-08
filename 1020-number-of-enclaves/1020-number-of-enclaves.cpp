class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n =grid.size();
        int m =grid[0].size();
        queue<pair<int,int>> q;
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if((i==0 || i==n-1 || j==0 || j==m-1) && grid[i][j]==1){
                    q.push({i,j});
                    vis[i][j]=true;
                }
            }
        }
        while(q.size()>0){
            int i=q.front().first;
            int j=q.front().second;
            q.pop();
            if(i-1 >=0 && !vis[i-1][j] && grid[i-1][j]==1){
                q.push({i-1,j});
                vis[i-1][j]=true;
            }
            if(j+1 <m && !vis[i][j+1] && grid[i][j+1]==1){
                q.push({i,j+1});
                vis[i][j+1]=true;
            }
            if(j-1 >=0 && !vis[i][j-1] && grid[i][j-1]==1){
                q.push({i,j-1});
                vis[i][j-1]=true;
            }
            if(i+1 <n && !vis[i+1][j] && grid[i+1][j]==1){
                q.push({i+1,j});
                vis[i+1][j]=true;
            }
        }
        int ans =0;
        for(int i=0;i<n; i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1 && !vis[i][j]){
                    ans++;
                }
            }
        }
        return ans;
    }
};
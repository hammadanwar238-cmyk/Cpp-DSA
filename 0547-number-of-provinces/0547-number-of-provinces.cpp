class Solution {
public:
    void dfs(int u, vector<bool> &vis, vector<vector<int>>& isConnected,int n ){
        vis[u]=true;
        for(int i=0; i<n; i++){
            if(isConnected[u][i] == 1 && !vis[i]){
                dfs(i, vis, isConnected,n);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int ans =0;
        int n = isConnected.size();
        vector<bool> vis(n, false);
        for(int i=0; i<n; i++){
            if(!vis[i]){
                ans++;
                dfs(i, vis, isConnected,n);
                
            }
        }
        return ans;
    }
};
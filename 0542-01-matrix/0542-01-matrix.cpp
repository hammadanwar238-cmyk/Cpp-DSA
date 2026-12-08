class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        vector<vector<bool>> vis(n, vector<bool>(m, false));

        queue<pair<int, int>> q;

        // Step 1: Add all zero cells to the queue
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(mat[i][j] == 0) {
                    q.push({i, j});
                    vis[i][j] = true;
                }
            }
        }

        // Step 2: Apply BFS
        while(!q.empty()) {

            int i = q.front().first;
            int j = q.front().second;
            q.pop();

            // Up
            if(i - 1 >= 0 && !vis[i-1][j]) {
                q.push({i-1, j});
                vis[i-1][j] = true;
                mat[i-1][j] = mat[i][j] + 1;
            }

            // Right
            if(j + 1 < m && !vis[i][j+1]) {
                q.push({i, j+1});
                vis[i][j+1] = true;
                mat[i][j+1] = mat[i][j] + 1;
            }

            // Left
            if(j - 1 >= 0 && !vis[i][j-1]) {
                q.push({i, j-1});
                vis[i][j-1] = true;
                mat[i][j-1] = mat[i][j] + 1;
            }

            // Down
            if(i + 1 < n && !vis[i+1][j]) {
                q.push({i+1, j});
                vis[i+1][j] = true;
                mat[i+1][j] = mat[i][j] + 1;
            }
        }

        return mat;
    }
};
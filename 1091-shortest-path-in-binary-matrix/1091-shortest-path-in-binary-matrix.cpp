
class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        // Starting and ending cell must be clear
        if(grid[0][0] == 1 || grid[n-1][m-1] == 1)
            return -1;

        // 8 directions
        int dx[] = {-1,-1,-1,0,0,1,1,1};
        int dy[] = {-1,0,1,-1,1,-1,0,1};

        vector<vector<int>> dist(n, vector<int>(m, -1));

        queue<pair<pair<int,int>,int>> q;

        q.push({{0,0},1});
        dist[0][0] = 1;

        while(!q.empty()) {

            int i = q.front().first.first;
            int j = q.front().first.second;
            int d = q.front().second;

            q.pop();

            // Destination reached
            if(i == n-1 && j == m-1)
                return d;

            // Explore all 8 directions
            for(int k = 0; k < 8; k++) {

                int nr = i + dx[k];
                int nc = j + dy[k];

                // Boundary check
                if(nr >= 0 && nr < n &&
                   nc >= 0 && nc < m &&
                   grid[nr][nc] == 0 &&
                   dist[nr][nc] == -1) {

                    dist[nr][nc] = d + 1;

                    q.push({{nr,nc},d+1});
                }
            }
        }

        return -1;
    }
};

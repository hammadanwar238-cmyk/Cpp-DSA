class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n =image.size();
        int m =image[0].size();
        queue<pair<int,int>> q;
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        int originalColor =image[sr][sc];
        q.push({sr,sc});
        vis[sr][sc] =true;
        image[sr][sc] =color;
        if(originalColor == color)  return image;
           
        while(q.size()>0){
            int i =q.front().first;
            int j =q.front().second;
            q.pop();
            if(i-1 >=0 && !vis[i-1][j] && image[i-1][j]==originalColor){
                image[i-1][j] =color;
                q.push({i-1,j});
                vis[i-1][j]=true;
            }
            if(j+1 <m && !vis[i][j+1] && image[i][j+1]==originalColor){
                image[i][j+1] =color;
                q.push({i,j+1});
                vis[i][j+1]=true;
            }
            if(j-1 >=0 && !vis[i][j-1] && image[i][j-1]==originalColor){
                image[i][j-1] =color;
                q.push({i,j-1});
                vis[i][j-1]=true;
            }
            if(i+1 <n && !vis[i+1][j] && image[i+1][j]==originalColor){
                image[i+1][j] =color;
                q.push({i+1,j});
                vis[i+1][j]=true;
            }
        }
        return image;
        
    }
};
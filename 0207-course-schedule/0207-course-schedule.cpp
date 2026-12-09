class Solution {
public:
    bool dfs(int u, vector<bool> &vis,vector<vector<int>> &l ,vector<bool> &recpath){
        vis[u]= true;
        recpath[u]= true;
        for(int v : l[u]){
            if(!vis[v]){
                if(!dfs(v, vis ,l, recpath)){
                    return false;
                }
            }else if(recpath[v]){
                return false;
            }
        }
        recpath[u]= false;
        return true;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prer) {
        vector<bool> vis(numCourses);
        vector<bool> recpath(numCourses);
        vector<vector<int>> l(numCourses);
        for(auto e:prer){
            l[e[1]].push_back(e[0]);
        }
        for(int i=0; i<numCourses; i++){
            if(!vis[i]){
                if(!dfs(i, vis ,l, recpath)){
                    return false;
                }
            }
        }
        return true;
    }
};
class Solution {
public:
    bool dfs(int u, vector<bool> &vis,vector<vector<int>> &l ,stack<int> &s,vector<bool> &recpath ){
        vis[u]= true;
        recpath[u]=true;
        for(int v : l[u]){
            if(!vis[v]){
                if(dfs(v, vis ,l, s,recpath)){
                    return true;
                }
            }else if(recpath[v]){
                return true;
            }
        }
        recpath[u]=false;
        s.push(u);
        return false;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prer) {
        stack<int> s;
        vector<bool> vis(numCourses);
        vector<bool> recpath(numCourses);
        vector<vector<int>> l(numCourses);
        vector<int> ans;
        for(auto e:prer){
            l[e[1]].push_back(e[0]);
        }
        for(int i=0; i<numCourses; i++){
            if(!vis[i]){
                if(dfs(i, vis ,l, s,recpath)) return {};
            }
        }
        while(s.size()>0){
            ans.push_back(s.top());
            s.pop();
        }
        return ans;
        
    }
};
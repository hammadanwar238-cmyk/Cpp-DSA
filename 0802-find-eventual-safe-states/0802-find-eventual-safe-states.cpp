class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n= graph.size();
        vector<vector<int>> revGraph(n);
        vector<int> outdegree(n,0);
        for(int i =0;i<n; i++){
            for(int v:graph[i]){
                revGraph[v].push_back(i);
                outdegree[i]++;
            }
        }
        queue<int> q;
        vector<int> ans;
        for(int i=0; i<n; i++){
            if(outdegree[i]==0){
                q.push(i);
            }
        }
        while(q.size()>0){
            int node = q.front();
            q.pop();
            ans.push_back(node);
            for(int v: revGraph[node]){
                outdegree[v]--;
                if(outdegree[v]==0){
                    q.push(v);
                }
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
        
    }
};
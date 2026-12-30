class Solution {
public:
    bool dfs(int node, vector<vector<int>>& graph , vector<int>&vis , vector<int> &pathVis, vector<int> &checkNode ){
        vis[node] = 1;
        pathVis[node] = 1;
        checkNode[node] = 0;
        for(auto it : graph[node]){
            if(!vis[it]){
                if(dfs(it, graph , vis, pathVis, checkNode) == true){
                    checkNode[node] = 0;
                    return true;
                }
            }

            else if(pathVis[it]){
                checkNode[node] = 0;
                return true;
            }
        }
        checkNode[node] = 1;
        pathVis[node] = 0;
        return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int V = graph.size();
        vector<int> vis(V, 0);
        vector<int> pathVis(V, 0);
        vector<int> checkNode(V, 0);
        vector<int> safeNodes;
        for(int i = 0 ; i < V ;i++){
            if(!vis[i]){
                dfs(i , graph , vis , pathVis , checkNode);
            }
        }
        for(int i = 0 ; i<V ;i++){
            if(checkNode[i] == 1){
                safeNodes.push_back(i);
            }
        }
        return safeNodes;
    }
};
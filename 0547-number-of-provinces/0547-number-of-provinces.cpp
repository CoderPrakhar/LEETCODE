class Solution {
    private:
     void dfs(int node, vector<int> &vis, vector<int> adjLs[]){
        vis[node] = 1;
        for(auto it : adjLs[node]){
            if(!vis[it]){
                dfs(it, vis, adjLs);
            }
        }
     }
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int V = isConnected.size();
        vector<int> adjLs[V];
        //adjaccency list to matrix;
        for(int i=0; i<V; i++){
            for(int j=0; j<V; j++){
                if(isConnected[i][j] == 1 && i!=j){
                    adjLs[i].push_back(j);
                }
            }
        }

        vector<int> vis(V,0);
        int c=0;
        for(int i=0; i<V; i++){
            if(!vis[i]){
                c++;
                dfs(i, vis, adjLs);
            }
        }
        return c;
    }
};
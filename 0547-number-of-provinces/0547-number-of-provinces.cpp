class Solution {
public:
    int V;
    void DFS(vector<vector<int>>& isConnected,int u,vector<bool>&visited){
        visited[u] = true;
        for(int v =0;v<V;v++){
            if(!visited[v] && isConnected[u][v]==1){
                DFS(isConnected,v,visited);
            }
        }
    } 

    int findCircleNum(vector<vector<int>>& isConnected) {
         V = isConnected.size();
        vector<bool>visited(V,false);
        int count = 0;
        for(int i =0 ;i<V;i++){
            if(!visited[i]){
                count++;
                DFS(isConnected,i,visited);
            }
        }
        return count;
    }
};
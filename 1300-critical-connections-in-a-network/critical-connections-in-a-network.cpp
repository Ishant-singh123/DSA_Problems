class Solution {
public:
    int timer=1;
    void add_edges(vector<list<int>>&graph,int curr,int dest){
        graph[curr].push_back(dest);
        graph[dest].push_back(curr);
    }
    void dfs(vector<list<int>>&graph,int curr,int parent,unordered_set<int>&vis,vector<int>&tin,vector<int>&low,vector<vector<int>>&bridge){
        vis.insert(curr);
        low[curr]=tin[curr]=timer;
        timer++;
        for(auto neigh:graph[curr]){
            if(neigh==parent){
                continue;
            }
            if(vis.find(neigh)==vis.end()){
                dfs(graph,neigh,curr,vis,tin,low,bridge);
                low[curr]=min(low[curr],low[neigh]);
                if(low[neigh]>tin[curr]){
                    bridge.push_back({curr,neigh});
                }
            }
            else{
                low[curr]=min(low[curr],tin[neigh]);
            }
        }
    }
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        vector<vector<int>>bridge;
        vector<list<int>>graph(n);
        for(int i=0;i<connections.size();i++){
            add_edges(graph,connections[i][0],connections[i][1]);
        }
        unordered_set<int>vis;
        vector<int>tin(n,INT_MAX);
        vector<int>low(n,INT_MAX);
        dfs(graph,0,-1,vis,tin,low,bridge);
        return bridge;
    }
};
class Solution {
public:
    void add_edges(vector<list<pair<int,int>>>&graph,int curr,int dest,int cst){
        graph[curr].push_back({dest,cst});
    }
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<list<pair<int,int>>>graph(n);
        for(int i=0;i<flights.size();i++){
            add_edges(graph,flights[i][0],flights[i][1],flights[i][2]);
        }
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
        pq.push({0,{0,src}});
        vector<vector<int>>cost(k+2,vector<int>(n,INT_MAX));
        cost[0][src]=0;
        while(pq.size()>0){
            int stops=pq.top().first;
            int amt=pq.top().second.first;
            int curr=pq.top().second.second;
            pq.pop();
            if(stops>k){
                continue;
            }
            if(amt>cost[stops][curr]){
                continue;
            }
            for(auto neigh:graph[curr]){
                if(cost[stops+1][neigh.first]>neigh.second+amt && stops<=k){
                    cost[stops+1][neigh.first]=neigh.second+amt;
                    pq.push({stops+1,{cost[stops+1][neigh.first],neigh.first}});
                }
            }
        }
        int ans=INT_MAX;
        for(int i=0;i<cost.size();i++){
            ans=min(ans,cost[i][dst]);
        }
        if(ans==INT_MAX){
            return -1;
        }
        return ans;
    }
};
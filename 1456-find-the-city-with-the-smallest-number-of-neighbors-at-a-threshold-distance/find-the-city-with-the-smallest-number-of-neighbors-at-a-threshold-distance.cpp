class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<int>>adj(n,vector<int>(n,INT_MAX));
        for(int i=0;i<edges.size();i++){
            adj[edges[i][0]][edges[i][1]]=edges[i][2];
            adj[edges[i][1]][edges[i][0]]=edges[i][2];
        }
        for(int i=0;i<adj.size();i++){
            for(int j=0;j<adj.size();j++){
                if(i==j) adj[i][j]=0;
            }
        }
        for(int via=0;via<n;via++){
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(adj[i][via]!=INT_MAX && adj[via][j]!=INT_MAX && adj[i][j]>adj[i][via]+adj[via][j]){
                        adj[i][j]=adj[i][via]+adj[via][j];
                    }
                }
            }
        }
        vector<vector<int>>v(n);
        int mini=INT_MAX;
        for(int i=0;i<adj.size();i++){
            int count=0;
            for(int j=0;j<adj[i].size();j++){
                if(i!=j && adj[i][j]<=distanceThreshold){
                    v[i].push_back(j);
                    count++;
                }
            }
            mini=min(mini,count);
        }
        int ans=INT_MIN;
        for(int i=0;i<v.size();i++){
            if(v[i].size()==mini){
                ans=max(ans,i);
            }
        }
        return ans;

    }
};
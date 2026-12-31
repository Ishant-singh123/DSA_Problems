class Solution {
public:
    void degree(vector<int>&in_deg,vector<vector<int>>edges){
        for(int i=0;i<edges.size();i++){
            in_deg[edges[i][1]-1]=in_deg[edges[i][1]-1]+1;
            in_deg[edges[i][0]-1]=in_deg[edges[i][0]-1]+1;
        }

    }
    int findCenter(vector<vector<int>>& edges) {
        vector<int>deg(edges.size()+1);
        degree(deg,edges);
        for(int i=0;i<deg.size();i++){
            if(deg[i]==edges.size()){
                return i+1;
            }
        }
        return 0;
    }
};
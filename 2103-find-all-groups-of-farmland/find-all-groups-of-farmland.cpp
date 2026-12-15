class Solution {
public:
    void dfs(vector<vector<int>>&land,int i,int j,int &maxi,int &maxj){
        if(i<0 || j<0 || i>=land.size() || j>=land[0].size()){
            return ;
        }
        if(land[i][j]==-1 || land[i][j]==0){
            return ;
        }
        land[i][j]=-1;
        maxi=max(i,maxi);
        maxj=max(j,maxj);
        dfs(land,i+1,j,maxi,maxj);
        dfs(land,i-1,j,maxi,maxj);
        dfs(land,i,j+1,maxi,maxj);
        dfs(land,i,j-1,maxi,maxj);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        for(int i=0;i<land.size();i++){
            for(int j=0;j<land[0].size();j++){
                if(land[i][j]==1){
                    int maxi=i;
                    int maxj=j;
                    dfs(land,i,j,maxi,maxj);
                    ans.push_back({i,j,maxi,maxj});
                }
            }
        }
        return ans;
    }
};
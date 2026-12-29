class Solution {
public:
    int find(vector<int>&parent,int x){
        if(parent[x]==x){
            return x;
        }
        return parent[x]=find(parent,parent[x]);
    }
    void unite(vector<int>&parent,vector<int>&rank,int a,int b){
        a=find(parent,a);
        b=find(parent,b);

        if(a==b){
            return ;
        }
        if(rank[a]>rank[b]){
            parent[b]=a;
            rank[a]++;
        }
        else{
            parent[a]=b;
            rank[b]++;
        }
    }
    int removeStones(vector<vector<int>>& stones) {
        int max_r=INT_MIN;
        int max_c=INT_MIN;
        for(int i=0;i<stones.size();i++){
            max_r=max(max_r,stones[i][0]);
            max_c=max(max_c,stones[i][1]);
        }
        vector<int>parent(max_r+max_c+2);
        for(int i=0;i<parent.size();i++){
            parent[i]=i;
        }
        vector<int>rank(max_r+max_c+2,1);
        for(int i=0;i<stones.size();i++){
            unite(parent,rank,stones[i][0],stones[i][1]+max_r+1);
        }
        unordered_set<int>st;
        for(int i=0;i<parent.size();i++){
            int par=find(parent,i);
            if(par!=i){
                st.insert(par);
            }
        }
        return stones.size()-st.size();
    }
};
class Solution {
public:
    int find(vector<int>&parent,int x){
        if(parent[x]==x){
            return x;
        }
        return parent[x]=find(parent,parent[x]);
    }
    void unite(vector<int>&parent,vector<int>&size,int a,int b){
        a=find(parent,a);
        b=find(parent,b);

        if(a==b){
            return ;
        }
        if(size[a]>size[b]){
            parent[b]=a;
            size[a]=size[a]+size[b];
        }
        else{
            parent[a]=b;
            size[b]=size[b]+size[a];
        }
    }
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        unordered_map<string,int>mail_to_par;
        vector<int>parent(accounts.size());
        vector<int>size(accounts.size(),1);
        for(int i=0;i<parent.size();i++){
            parent[i]=i;
        }
        for(int i=0;i<accounts.size();i++){
            for(int j=1;j<accounts[i].size();j++){
                if(mail_to_par.find(accounts[i][j])==mail_to_par.end()){
                    mail_to_par[accounts[i][j]]=i;
                }
                else{
                    unite(parent,size,i,mail_to_par[accounts[i][j]]);
                    mail_to_par[accounts[i][j]]=parent[i];
                }
            }
        }
        cout<<endl;
        unordered_map<int,vector<string>>ans;
        for(auto p:mail_to_par){
            mail_to_par[p.first]=find(parent,mail_to_par[p.first]);
        }
        for(auto p:mail_to_par){
            ans[p.second].push_back(p.first);
        }
        for(auto p:ans){
            sort(ans[p.first].begin(),ans[p.first].end());
        }
        vector<vector<string>>res;
        for(auto p:ans){
            vector<string>v;
            v.push_back(accounts[p.first][0]);
            for(int i=0;i<p.second.size();i++){
                v.push_back(p.second[i]);
            }
            res.push_back(v);
        }
        return res;
    }
};
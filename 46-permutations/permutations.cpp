class Solution {
public:
    void combination(vector<vector<int>>&w,vector<int>&v,vector<int>&nums,unordered_set<int>&st){
        if(st.size()==nums.size()){
            w.push_back(v);
            return ;
        }
        for(int i=0;i<nums.size();i++){
            if(st.find(i)==st.end()){
                v.push_back(nums[i]);
                st.insert(i);
                combination(w,v,nums,st);
                st.erase(i);
                v.pop_back();
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>w;
        vector<int>v;
        unordered_set<int>st;
        combination(w,v,nums,st);
        return w;
    }
};
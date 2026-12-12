class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivitol=-1;
        for(int i=nums.size()-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                pivitol=i;
                break;
            }
        }
        if(pivitol==-1){
            sort(nums.begin(),nums.end());
            return ;
        }
        vector<pair<int,int>>temp;
        for(int i=pivitol;i<nums.size();i++){
            temp.push_back({nums[i],i});
        }
        sort(temp.begin(),temp.end());
        int idx=-1;
        for(int i=0;i<temp.size();i++){
            if(temp[i].first>nums[pivitol]){
                idx=temp[i].second;
                break;
            }
        }
        swap(nums[pivitol],nums[idx]);
        sort(nums.begin()+pivitol+1,nums.end());
    }
};
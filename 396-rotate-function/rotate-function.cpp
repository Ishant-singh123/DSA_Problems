class Solution {
public:
    int maxRotateFunction(vector<int>& nums) {
        long long sum=0;
        long long curr_sum=0;
        for(int i=0;i<nums.size();i++){
            sum=sum+nums[i];
            curr_sum=curr_sum+(i*nums[i]);
        }
        long long ans=INT_MIN;
        ans=max(ans,curr_sum);
        long long last=nums.size()-1;
        for(int i=0;i<nums.size()-1;i++){
            long long x=sum-(nums[last]*nums.size());
            curr_sum=curr_sum+x;
            ans=max(ans,curr_sum);
            last--;
        }
        return ans;
    }
};
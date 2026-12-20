class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        for(int i=0;i<nums.size();i++){
            long long mini=LLONG_MAX;
            long long maxi=LLONG_MIN;
            for(int j=i;j<nums.size();j++){
                mini=min(mini,(long long)nums[j]);
                maxi=max(maxi,(long long)nums[j]);
                ans=ans+maxi-mini;
            }
        }
        return ans;
    }
};
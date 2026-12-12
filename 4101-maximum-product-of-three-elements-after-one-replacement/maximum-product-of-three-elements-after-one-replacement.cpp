class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        long long temp=(long long)nums[0]*(long long)nums[nums.size()-1];
        long long mini=(long long)nums[0]*(long long)nums[1];
        long long maxi=(long long)nums[nums.size()-1]*(long long)nums[nums.size()-2];
        long long ans1=max(mini*(-100000),mini*100000);
        long long ans2=max(maxi*(-100000),maxi*100000);
        long long ans3=max(temp*(-100000),temp*(100000));
        return max(ans1,max(ans2,ans3));
    }
};
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        if(nums.size()==2){
            return 2;
        }
        vector<int>pre(nums.size(),1);
        for(int i=1;i<nums.size();i++){
            if(nums[i]>=nums[i-1]){
                pre[i]=pre[i-1]+1;
            }
            else{
                pre[i]=1;
            }
        }
        vector<int>suff(nums.size(),1);
        for(int i=nums.size()-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                suff[i]=suff[i+1]+1;
            }
            else{
                suff[i]=1;
            }
        }
        int maxlen=1;
        for(int i=1;i<nums.size()-1;i++){
            if(nums[i]<nums[i-1] && nums[i]<nums[i+1]){
                if(nums[i-1]<=nums[i+1]){
                    maxlen=max(maxlen,pre[i-1]+suff[i]);
                }
                else{
                    maxlen=max(maxlen,max(pre[i]+1,suff[i]+1));
                }
            }
            else if(nums[i]>nums[i-1] && nums[i]>nums[i+1]){
                if(nums[i+1]>=nums[i-1]){
                    maxlen=max(maxlen,pre[i]+suff[i+1]);
                }
                else{
                    maxlen=max(maxlen,max(pre[i]+1,suff[i]+1));
                }
            }
            else{
                maxlen=max(maxlen,max(pre[i]+1,suff[i]+1));
            }
        }
        return maxlen;

    }
};
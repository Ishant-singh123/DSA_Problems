class Solution {
public:
    int f(vector<int>&bit){
        int ans=0;
        for(int i=bit.size()-1;i>=0;i--){
            if(bit[i]>=1){
                ans=ans+pow(2,i);
            }
        }
        return ans;
    }
    int minimumSubarrayLength(vector<int>& nums, int k) {
        int r=0;
        int l=0;
        int OR=0;
        int cnt=0;
        vector<int>bit(100,0);
        int min_len=INT_MAX;
        while(r<nums.size()){
            int x=nums[r];
            cnt=0;
            while(x>0){
                if(x&1==1){
                    bit[cnt]++;
                }
                x=x>>1;
                cnt++;
            }
            OR=f(bit);
            cout<<OR<<endl;
            while(l<=r && OR>=k){
                min_len=min(min_len,r-l+1);
                int x=nums[l];
                cnt=0;
                while(x>0){
                    if(x&1==1){
                        bit[cnt]--;
                    }
                    x=x>>1;
                    cnt++; 
                }
                OR=f(bit);
                l++;
            }
            r++;
        }
        if(min_len==INT_MAX){
            return -1;
        }
        return min_len;
    }
};
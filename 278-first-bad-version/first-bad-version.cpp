// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long i=1;
        long long j=n;
        long long ans=-1;
        while(i<j){
            long long mid=(i+j)/2;
            if(isBadVersion(mid)){
                j=mid;
                ans=j;
            }
            else{
                i=mid+1;
            }
        }
        if(ans==-1){
            return j;
        }
        return ans;
    }
};
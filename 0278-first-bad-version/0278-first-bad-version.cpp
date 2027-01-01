// The API isBadVersion is defined for you.
bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low=1,high=n;
        int ans=0;
        // bool bad=isBadVersion(n);
        while(low<=high)
        {
            long long mid=(1ll*low+high)/2;
            bool bad=isBadVersion(mid);
            if(bad)
            {
                ans=mid;
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
        }
        return ans;
    }
};
class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>p(n);
        vector<int>s(n);
        p[0]=nums[0];
        s[n-1]=nums[n-1];
        int maxi=0;
        for(int i=1;i<n;i++)
        {
            p[i]=p[i-1]+nums[i];
        }
        for(int i=n-2;i>=0;i--)
        {
            s[i]=s[i+1]+nums[i];
        }
        for(int i=0;i<k-1;i++)
        {
            int sum=0;
            sum+=(p[i]+s[n-k+i+1]);
            maxi=max(maxi,sum);
        }
        int x=max(p[k-1],s[n-k]);
        maxi=max(maxi,x);
        return maxi;
    }
};
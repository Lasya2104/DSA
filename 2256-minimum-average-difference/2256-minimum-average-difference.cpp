class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>prefix(n);
        vector<long long>suffix(n);
        prefix[0]=nums[0];
        suffix[n-1]=nums[n-1];
        for(int i=1;i<n;i++)
        {
            prefix[i]=prefix[i-1]+nums[i];
        }
        for(int i=n-2;i>=0;i--)
        {
            suffix[i]=suffix[i+1]+nums[i];
        }
        // for(int i=0;i<n;i++)
        // {
        //     cout<<suffix[i]<<" ";
        // }
        int min_diff=INT_MAX;
        int min_ind=0;
        for(int i=0;i<n-1;i++)
        {
            int diff=abs((prefix[i]/(i+1))-(suffix[i+1]/(n-i-1)));
            if(diff<min_diff)
            {
                min_diff=diff;
                min_ind=i;
            }
        }
        int x=prefix[n-1]/n;
        if(x<min_diff)
        {
            min_ind=n-1;
        }
        return min_ind;
    }
};
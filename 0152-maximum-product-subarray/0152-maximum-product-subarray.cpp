class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        vector<int>prefix(nums.size());
        vector<int>suffix(nums.size());
        prefix[0]=nums[0];
        suffix[n-1]=nums[n-1];
        for(int i=1;i<nums.size();i++)
        {
            if(prefix[i-1]==0)prefix[i]=nums[i]*1;
            else prefix[i]=prefix[i-1]*nums[i];
            
        }
        for(int i=n-2;i>=0;i--)
        {
            if(suffix[i+1]==0)suffix[i]=1*nums[i];
            else suffix[i]=suffix[i+1]*nums[i];
            
        }
        int maxi1=*max_element(prefix.begin(),prefix.end());
        int maxi2=*max_element(suffix.begin(),suffix.end());
        return max(maxi1,maxi2);
    }
};
class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int currsum=0;
        int abssum=0;
        int maxsum=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            currsum+=nums[i];
            maxsum=max(maxsum,currsum);
            if(currsum<0)currsum=0;
        }
        int mini=nums[0];
        int curr1=0;
        for(int i=0;i<nums.size();i++)
        {
            curr1+=nums[i];
            mini=min(mini,curr1);
            if(curr1>0)curr1=0;
        }
        return max(abs(maxsum),abs(mini));
    }
};
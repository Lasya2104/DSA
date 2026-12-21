class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double sum=0;
        int mini=INT_MAX;
        int maxi=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            mini=INT_MAX;
            maxi=INT_MIN;
            for(int j=i;j<nums.size();j++)
            {
                maxi=max(maxi,nums[j]);
                mini=min(mini,nums[j]);
                sum+=(double)maxi/mini;
            }
        }
        return sum;
    }
};
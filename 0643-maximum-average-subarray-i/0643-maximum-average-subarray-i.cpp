class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double maxi=INT_MIN;
        int l=0,r=0; 
        double sum=0;
        int cnt=0;
        while(r<nums.size())
        {
            sum+=nums[r];
            r++;
            cnt++;
            if(cnt==k)
            {
                maxi=max(maxi,(sum/k));
                sum-=nums[l];
                l++;
                cnt-=1;
            }
        }
        return maxi;
    }
};
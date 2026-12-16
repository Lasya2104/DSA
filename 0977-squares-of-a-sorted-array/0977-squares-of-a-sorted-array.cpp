class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        for(int i=0;i<nums.size();i++)
        {
            nums[i]=nums[i]*nums[i];
        }
        vector<int>res(nums.size());
        int l=0,r=nums.size()-1;
        int k=r;
        while(l<=r)
        {
            if(nums[l]>nums[r])
            {
                res[k]=nums[l];
                l++;
            }
            else
            {
                res[k]=nums[r];
                r--;
            }
            k--;
        }
        return res;
    }
};
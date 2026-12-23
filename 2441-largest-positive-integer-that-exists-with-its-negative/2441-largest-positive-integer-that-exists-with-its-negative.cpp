class Solution {
public:
    int findMaxK(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        for(int i=nums.size()-1;i>=0;i--)
        {
            if(find(nums.begin(),nums.end(),-1*nums[i])!=nums.end())
            {
                return nums[i];
                break;
            }
        }
        return -1;
    }
};
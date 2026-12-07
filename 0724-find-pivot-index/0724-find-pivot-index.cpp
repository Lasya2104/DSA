class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector<int>normal(nums.size());
        normal[0]=nums[0];
        for(int i=1;i<nums.size();i++)
        {
            normal[i]=normal[i-1]+nums[i];
        }
        vector<int>rev(nums.size());
        rev[nums.size()-1]=nums[nums.size()-1];
        for(int i=nums.size()-2;i>=0;i--)
        {
            rev[i]=rev[i+1]+nums[i];
        }
        int idx=-1;
        for(int i=0;i<nums.size();i++)
        {
            if(normal[i]==rev[i]){
                idx=i;
                break;
            }
        }
        return idx;
    }
};
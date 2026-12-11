class Solution {
public:
    int atmost(vector<int>&nums,int k)
    {
        int l=0,r=0;
        unordered_map<int,int>mp;
        int subs=0;
        while(r<nums.size())
            {
                mp[nums[r]]++;
                // if(mp.size()==k)
                // {
                    
                // }
                while(mp.size()>k)
                {
                    mp[nums[l]]--;
                    if(mp[nums[l]]==0)mp.erase(nums[l]);
                    l++;
                }
                subs+=(r-l+1);
                r++;
            }
            return subs;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atmost(nums,k)-atmost(nums,k-1);
    }
};
class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp;
        int cnt=0;
        for(int i=0;i<nums.size();i++)
        {
            if(mp[nums[i]]>0)
            {
                cnt++;
            }
            mp[nums[i]]++;
        }
        return cnt;
    }
};
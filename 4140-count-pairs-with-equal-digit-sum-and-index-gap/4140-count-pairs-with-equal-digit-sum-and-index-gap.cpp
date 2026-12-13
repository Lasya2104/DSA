class Solution {
public:
    int sum(int n)
    {
        int s=0;
        while(n>0)
        {
            s+=n%10;
            n/=10;
        }
        return s;
    }
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int,long long>mp;
        long long cnt=0;
        for(int j=0;j<nums.size();j++)
        {
            if(j-d>=0)
            {
                int x=sum(nums[j-d]);
                mp[x]++;
            }
            int c=sum(nums[j]);
            cnt+=mp[c];
        }
        return cnt;
    }
};
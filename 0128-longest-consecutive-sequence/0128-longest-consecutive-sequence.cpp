class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>s(nums.begin(),nums.end());
        int max_len=1;
        if(s.empty())return 0;
        int len=1;
        for(auto x:s)
        {
            if(s.find(x-1)==s.end())
            {
                int len=1;
                int curr=x;
                while(s.find(curr+1)!=s.end())
                {
                    len++;
                    curr++;
                }
                max_len=max(max_len,len);
            }
        }
        return max_len;
    }
};
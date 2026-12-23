class Solution {
public:
    long long appealSum(string s) {
        set<char>st(s.begin(),s.end());
        long long res=0;
        for(auto ch:st)
        {
            int f=-1;
            int p=-1;
            for(int i=0;i<s.size();i++)
            {
                if(s[i]==ch)
                {
                    res+=(i-p)*(s.size()-i);
                    p=i;
                }
            }
        }
        return res;
    }
};
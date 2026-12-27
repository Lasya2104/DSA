class Solution {
public:
    int beautySum(string s) {
        int res=0;
        for(int i=0;i<s.size();i++)
        {
            vector<int>vec(26,0);
            for(int j=i;j<s.size();j++)
            {
                vec[s[j]-'a']++;
                int maxi=INT_MIN;
                int mini=INT_MAX;
                int cnt=0;
                for(int k=0;k<26;k++)
                {
                    if(vec[k]>0)
                    {
                        cnt++;
                        maxi=max(maxi,vec[k]);
                        mini=min(mini,vec[k]);
                    }
                }
                if(cnt>=2)
                {
                    res+=maxi-mini;
                }
            }
        }
        return res;
    }
};
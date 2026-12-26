class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int frq[26]={0};
        for(int i=0;i<p.size();i++)
        {
            frq[p[i]-'a']++;
        }
        vector<int>res;
        int l=0,r=0;
        while(r<s.size())
        {
            frq[s[r]-'a']--;
            if(r-l+1<p.size())
            {
                r++;
            }
            else if(r-l+1==p.size())
            {
                bool valid=true;
                for(int i=0;i<26;i++)
                {
                    if(frq[i]!=0)
                    {
                        valid=false;
                        break;
                    }
                }
                if(valid)res.push_back(l);
                frq[s[l]-'a']++;
                l++;
                r++;
            }
        }
        return res;
    }
};
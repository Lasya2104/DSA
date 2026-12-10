class Solution {
public:
    string minWindow(string s, string t) {
        int l=0,r=0;
        int mini=INT_MAX;
        int cnt=0;
        int l1=0,r1=0;
        string res="";
        unordered_map<char,int>mp1; // s string
        unordered_map<char,int>mp2; // t string
        // unordered_map<char,int>cnt;
        for(int i=0;i<t.size();i++)
        {
            mp2[t[i]]++;
        }
        while(r<s.size())
        {
            mp1[s[r]]++;
            if(mp2.find(s[r])!=mp2.end() && mp1[s[r]]<=mp2[s[r]])
            {
                cnt++;
            }
            while(cnt==t.size())
            {
                if(r-l+1<mini)
                {
                    mini=r-l+1;
                    l1=l;
                    r1=r;
                }
                mp1[s[l]]--;
                if(mp2.find(s[l])!=mp2.end() && mp1[s[l]]<mp2[s[l]])
                {
                    cnt--;
                }
                l++;
            }
            r++;
        }
        if(mini==INT_MAX)return "";
        for(int i=l1;i<=r1;i++)
        {
            res+=s[i];
        }
        return res;
    }
};
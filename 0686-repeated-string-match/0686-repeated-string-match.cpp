class Solution {
public:
    vector<int>buildlps(string s)
    {
        int n=s.size();
        int len=0;
        int i=1;
        vector<int>lps(n,0);
        while(i<n)
        {
            if(s[i]==s[len])
            {
                len++;
                lps[i]=len;
                i++;
            }
            else if(len!=0)
            {
                len=lps[len-1];
            }
            else
            {
                lps[i]=0;
                i++;
            }
        }
        return lps;
    }
    bool kmp(string text,string pattern)
    {
        vector<int>lps=buildlps(pattern);
        int i=0,j=0;
        while(i<text.size())
        {
            if(text[i]==pattern[j])
            {
                i++;
                j++;
            }
            if(j==pattern.size())
            {
                return true;
            }
            else if(i<text.size() && text[i]!=pattern[j])
            {
                if(j!=0)
                {
                    j=lps[j-1];
                }
                else
                {
                    i++;
                }
            }
        }
        return false;
    }
    int repeatedStringMatch(string a, string b) {
        string res="";
        int cnt=0;
        while(res.size()<b.size())
        {
            res+=a;
            cnt++;
        }
        if(kmp(res,b))return cnt;
        res+=a;
        cnt++;
        if(kmp(res,b))return cnt;
        else return -1;
    }
};
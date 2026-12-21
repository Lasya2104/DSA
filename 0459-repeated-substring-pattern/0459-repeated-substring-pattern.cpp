class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int n=s.size();
        int i=1;
        int len=0;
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
        for(int i=0;i<n;i++)
        {
            cout<<lps[i]<<" ";
        }
        int lpslen=lps[n-1];
        int pattern_len=n-lpslen;
        if(lpslen>0 && n%pattern_len==0)return true;
        else return false;
    }
};
class Solution {
public:
    vector<int>buildlps(string temp)
    {
        int n=temp.size();
        int i=1;
        int len=0;
        vector<int>lps(n,0);
        while(i<n)
        {
            if(temp[i]==temp[len])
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
    string shortestPalindrome(string s) {
        string rev=s;
        reverse(rev.begin(),rev.end());
        string temp=s+"#"+rev;
        vector<int>lps=buildlps(temp);
        int len=lps.back();
        string add=rev.substr(0,s.size()-len);
        return add+s;
    }
};
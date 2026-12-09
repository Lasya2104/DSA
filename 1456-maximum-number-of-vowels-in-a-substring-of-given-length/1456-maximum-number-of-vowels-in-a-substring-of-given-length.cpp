class Solution {
public:
    bool isvowel(char c)
    {
        if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u')return true;
        else return false;
    }
    int maxVowels(string s, int k) {
        int l=0,r=0;
        int maxi=INT_MIN;
        int cnt=0;
        int vcnt=0;
        while(r<s.size())
        {
            if(isvowel(s[r]))
            {
                vcnt++;
            }
            r++;
            cnt++;
            if(cnt==k)
            {
                maxi=max(maxi,vcnt);
                if(isvowel(s[l]))vcnt--;
                l++;
                cnt--;
            }
        }
        return maxi;
    }
};
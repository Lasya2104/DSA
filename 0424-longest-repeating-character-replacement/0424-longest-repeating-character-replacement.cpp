class Solution {
public:
    int characterReplacement(string s, int k) {
        int l=0,r=0;
        int max_frq=0,max_len=0;
        vector<int>frq(26,0);
        while(r<s.size())
        {
            frq[s[r]-'A']++;
            max_frq = max(max_frq, frq[s[r]-'A']);
            int rep=(r-l+1)-max_frq;
            if(rep>k)
            {
                frq[s[l]-'A']--;
                l++;
            }
            max_len=max(max_len,r-l+1);
            r++;
        }
        return max_len;
    }
};
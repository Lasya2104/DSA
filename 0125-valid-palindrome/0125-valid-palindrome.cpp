class Solution {
public:
    bool isPalindrome(string s) {
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        if(s.size()==1)return true;
        string res="";
        for(int i=0;i<s.size();i++)
        {
            if((s[i]>='a' && s[i]<='z') || (s[i]>='0' && s[i]<='9'))res+=s[i];
        }
        cout<<res;
        int l=0,r=res.size()-1;
        while(l<=r)
        {
            if(res[l]==res[r])
            {
                l++;r--;
            }
            else
            {
                return false;
            }
        }
        return true;
    }
};
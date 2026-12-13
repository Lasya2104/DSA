class Solution {
public:
    bool isdigit(char c)
    {
        if(c>='0' && c<='9')return true;
        else return false;
    }
    string replaceDigits(string s) {
        string res="";
        // res+=s[0];
        for(int i=0;i<s.size();i++)
        {
            if(s[i]>='a' && s[i]<='z')
            {
                res+=s[i];
            }
            else if(isdigit(s[i]))
            {
                res+=(s[i-1]+s[i]-'0');
            }
        }
        return res;
    }
};
class Solution {
public:
    int compress(vector<char>& chars) {
        int l=0,r=1;
        int idx=0;
        while(r<chars.size())
        {
            if(chars[l]!=chars[r])
            {
                chars[idx++]=chars[l];
                int len=r-l;
                if(len>1)
                {
                    string num=to_string(len);
                    for(int j=0;j<num.size();j++)
                    {
                        chars[idx++]=num[j];
                    }
                } 
                l=r;
            }
            r++;
        }
        chars[idx++]=chars[l];
        int len=r-l;
        if(len>1)
        {
            string num=to_string(len);
            for(int j=0;j<num.size();j++)
            {
                chars[idx++]=num[j];
            }
        }
        return idx;
    }
};
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string res=strs[0];
        for(int i=1;i<strs.size();i++)
        {
            for(int j=0;j<strs[i].size() && j<res.size();j++)
            {
                if(strs[i][j] != res[j])
                {
                    res.erase(j);
                    break;
                }
            }
            if(strs[i].size()<res.size())
            {
                res.erase(strs[i].size());
            }
        }
        return res;
    }
};
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        for(int i=0;i<edges.size();i++)
        {
            for(int j=0;j<2;j++)
            {
                mp[edges[i][j]]++;
            }
        }
        int maxi=INT_MIN;
        int max_frq=INT_MIN;
        for(auto &p:mp)
        {
            if(p.second>max_frq)
            {
                max_frq=p.second;
                maxi=p.first;
            }
        }
        return maxi;
    }
};
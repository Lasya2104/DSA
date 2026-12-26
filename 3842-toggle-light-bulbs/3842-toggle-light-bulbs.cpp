class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mp;
        for(int i=0;i<bulbs.size();i++)
        {
            mp[bulbs[i]]++;
        }
        vector<int>res;
        for(auto &p:mp)
        {
            if(p.second%2!=0)res.push_back(p.first);
        }
        return res;
    }
};
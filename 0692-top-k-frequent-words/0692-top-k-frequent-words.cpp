class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        map<string,int>mp;
        for(int i=0;i<words.size();i++)
        {
            mp[words[i]]++;
        }
        vector<string>res;
        vector<pair<string,int>> v(mp.begin(), mp.end());
        sort(v.begin(), v.end(), [](pair<string,int> a, pair<string,int> b) {
            if(a.second == b.second)
                return a.first < b.first;

            return a.second > b.second;
        });
        for(int i=0;i<k;i++)
        {
            res.push_back(v[i].first);
        }
        return res;
    }
};
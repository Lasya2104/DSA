class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>mp;
        for(int i=0;i<s.size();i++)
        {
            mp[s[i]]++;
        }
        vector<int> freq;
        for(auto &p : mp)
        {
            freq.push_back(p.second);
        }
        sort(freq.begin(), freq.end());
        if(freq.size() <= k)return 0;
        int del=0;
        for(int i=0;i<freq.size() && i<freq.size()-k;i++)
        {
            del+=freq[i];
        }
        return del;
    }
};
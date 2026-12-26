class Solution {
public:
    bool closeStrings(string word1, string word2) {
        if(word1.size()!=word2.size())return false;
        unordered_map<char,int>mp1;
        unordered_map<char,int>mp2;
        for(int i=0;i<word1.size();i++)
        {
            mp1[word1[i]]++;
            mp2[word2[i]]++;
        }
        if(mp1.size()!=mp2.size())return false;
        for(auto &p:mp1)
        {
            if(mp2.find(p.first)==mp2.end())return false;
        }
        vector<int>v1;
        vector<int>v2;
        for(auto &p:mp1)
        {
            v1.push_back(p.second);
        }
        for(auto &f:mp2)
        {
            v2.push_back(f.second);
        }
        sort(v1.begin(),v1.end());
        sort(v2.begin(),v2.end());
        if(v1==v2)return true;
        else return false;
    }
};
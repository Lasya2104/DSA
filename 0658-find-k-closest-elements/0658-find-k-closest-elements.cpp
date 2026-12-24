class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        vector<int>diff;
        for(int i=0;i<arr.size();i++)
        {
            diff.push_back(abs(arr[i]-x));
        }
        vector<pair<int,int>>vec;
        for(int i=0;i<arr.size();i++)
        {
            vec.push_back({arr[i],diff[i]});
        }
        // vector<pair<int,int>> vec(mp.begin(), mp.end());
        sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
        if(a.second == b.second)
            return a.first < b.first;

        return a.second < b.second;
        });
        vector<int>res;
        int cnt=0;
        for(auto &p:vec)
        {
            res.push_back(p.first);
            cnt++;
            if(cnt==k)break;
        }
        sort(res.begin(),res.end());
        return res;
    }
};
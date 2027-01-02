class Solution {
public:
    int secondHighest(string s) {
        int res=-1;
        set<int>st;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]>='0' && s[i]<='9')
            {
                st.insert(s[i]-'0');
            }
        }
        
        vector<int>v(st.begin(),st.end());
        for(int i=0;i<v.size();i++)
        {
            cout<<v[i]<<" ";
        }
        sort(v.rbegin(),v.rend());
        if(v.size()<2)return -1;
        else return v[1];
    }
};
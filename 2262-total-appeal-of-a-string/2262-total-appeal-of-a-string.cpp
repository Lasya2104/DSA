class Solution {
public:
    long long appealSum(string s) {
        set<char> st;
        for(int i = 0; i < s.size(); i++)
        {
            st.insert(s[i]);
        }

        long long ans = 0;

        for(auto ch : st)
        {
            int first = -1;
            int prev = -1;

            for(int i = 0; i < s.size(); i++)
            {
                if(s[i] == ch)
                {
                    ans += (i - prev) * (s.size() - i);
                    prev = i;
                }
            }
        }

        return ans;
    }
};
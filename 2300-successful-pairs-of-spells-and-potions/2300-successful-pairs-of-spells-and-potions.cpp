class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        sort(potions.begin(),potions.end());
        vector<int>res(spells.size(),0);
        for(int i=0;i<spells.size();i++)
        {
            int low=0,high=potions.size()-1;
            while(low<=high)
            {
                int mid=(low+high)/2;
                if((1ll*spells[i]*potions[mid])>=success)
                {
                    res[i]+=high-mid+1;
                    high=mid-1;
                }
                else
                {
                    low=mid+1;
                }
            }
        }
        return res;
    }
};
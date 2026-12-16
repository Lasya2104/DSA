class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(),people.end());
        int l=0,r=people.size()-1;
        int boats=0;
        while(l<=r)
        {
            if(people[l]+people[r]<=limit)
            {
                boats++;
                l++;
                r--;
            }
            else if(people[l]+people[r]>limit && people[l]>=people[r])
            {
                boats++;
                l++;
            }
            else
            {
                boats++;
                r--;
            }
        }
        return boats;
    }
};
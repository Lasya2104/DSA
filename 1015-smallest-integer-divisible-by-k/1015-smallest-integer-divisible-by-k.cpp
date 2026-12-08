class Solution {
public:
    int smallestRepunitDivByK(int k) {
        long long num=1;
        for(int i=0;i<k;i++)
        {
            if(num%k==0)
            {
                return i+1;
            }
            num=(num*10)%k+1;
        }
        return -1;
    }
};
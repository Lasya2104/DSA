class Solution {
public:
    int minimizedMaximum(int n, vector<int>& arr) {
        int maxi=*max_element(arr.begin(),arr.end());
        int low=1,high=maxi;
        int ans=0;
        while(low<=high)
        {
            int mid=(low+high)/2;
            int cnt=0;
            for(int i=0;i<arr.size();i++)
            {
                if(arr[i]<=mid)cnt+=1;
                else cnt += ceil((double)arr[i] / mid);
            }
            if(cnt<=n)
            {
                ans=mid;
                high=mid-1;
            }
            else
            {
                low=mid+1;
                
                
            }
        }
        return ans;
    }
};
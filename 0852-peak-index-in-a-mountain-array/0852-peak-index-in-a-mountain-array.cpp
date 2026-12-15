class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        // int maxi=*max_element(arr.begin(),arr.end());
        // int idx=find(arr.begin(),arr.end(),maxi)-arr.begin();
        // return idx;
        int low=0,high=arr.size()-1;
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1])
            {
                return mid;
            }
            else if(arr[mid]>arr[mid-1] && arr[mid]<arr[mid+1])
            {
                low=mid;
            }
            else
            {
                high=mid;
            }
        }
        return -1;
    }
};
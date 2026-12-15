class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int maxi=*max_element(arr.begin(),arr.end());
        int idx=find(arr.begin(),arr.end(),maxi)-arr.begin();
        return idx;
    }
};
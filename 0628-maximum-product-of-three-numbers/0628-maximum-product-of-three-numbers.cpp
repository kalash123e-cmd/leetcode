class Solution {
public:
    int maximumProduct(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int n = arr.size();
        long long a = arr[0]*arr[1]*arr[n-1];
        long long b = arr[n-1]*arr[n-2]*arr[n-3];
        return max(a,b);
    }
};
class Solution {
public:
    long long subArrayRanges(vector<int>& arr) {
        long long count = 0;
        for(int i = 0; i<arr.size(); i++){
            int mn = arr[i];
            int mx = arr[i];
            for(int j = i+1; j<arr.size(); j++){
                mn = min(mn,arr[j]);
                mx = max(mx,arr[j]);
                count += mx-mn;
            }
        }
        return count;
    }
};
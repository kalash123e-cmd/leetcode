class Solution {
public:
    vector<int> arrayChange(vector<int>& arr, vector<vector<int>>& a) {
        unordered_map<int, int> f;
        for (int i = 0; i < arr.size(); i++) {
            f[arr[i]] = i;
        }
        for (int i = 0; i < a.size(); i++) {
            int idx = f[a[i][0]];
            arr[idx] = a[i][1];
            f.erase(a[i][0]);
            f[a[i][1]] = idx;
        }
        return arr;
    }
};
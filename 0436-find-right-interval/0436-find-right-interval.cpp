class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& arr) {
        unordered_map<int,int> f;
        for(int i = 0; i<arr.size(); i++){
            f[arr[i][0]] = i;
        }
        // vector<vector<int>> brr = arr;
        sort(arr.begin(),arr.end());
        vector<int> res(arr.size(),-1);
        for(int i = 0; i<arr.size(); i++){
            int t = arr[i][1];
            int x = f[arr[i][0]];
            int h = arr.size()-1;
            int l = i;
            while(l<=h){
                int mid = l + (h - l) / 2;
                if(arr[mid][0]<t){
                    l = mid+1;
                }
                else{
                    res[x] = f[arr[mid][0]];
                    h = mid-1;
                }
            }
        }
        return res;
    }
};
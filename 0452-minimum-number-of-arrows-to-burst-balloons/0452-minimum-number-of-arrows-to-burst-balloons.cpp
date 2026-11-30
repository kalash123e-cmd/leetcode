class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& arr) {
        sort(arr.begin(),arr.end());
        int count = 1;
        int l = arr[0][1];
        for(int i = 1; i<arr.size(); i++){
            // int j = i;
            
            // int x = i;
            if(i<arr.size() && arr[i][0] <= l){
                l = min(l,arr[i][1]);
                // continue;
                
            }
            else{
                count++;
                l = arr[i][1];
            }
        }
        return count;
    }
};
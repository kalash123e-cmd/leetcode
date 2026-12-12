class Solution {
public:
    int findMinDifference(vector<string>& arr) {
        vector<int> mins;
        for(int i = 0; i<arr.size(); i++){
            int h = stoi(arr[i].substr(0,2)) * 60;
            int m = stoi(arr[i].substr(3,2));
            mins.push_back(h+m);
        }
        sort(mins.begin(),mins.end());
        // int a = abs(mins[0]-mins[mins.size()-1]);
        // int b = 24*60-abs(mins[0]-mins[mins.size()-1]);
        int ans = min(abs(mins[0]-mins[mins.size()-1]),24*60-abs(mins[0]-mins[mins.size()-1]));
        for(int i = 1; i<mins.size(); i++){
            ans = min(ans,min(abs(mins[i-1]-mins[i]),24*60-abs(mins[i-1]-mins[i])));
        }
        return ans;
    }
};
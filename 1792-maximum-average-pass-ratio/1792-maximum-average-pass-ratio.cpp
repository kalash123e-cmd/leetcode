class Solution {
public:
    double maxAverageRatio(vector<vector<int>>& arr, int n) {
        priority_queue<pair<double,int>> pq;
        double sum = 0;
        for(int i = 0; i<arr.size(); i++){
            double x = arr[i][0];
            double y = arr[i][1];
            // sum += x/y;
            double d = ((x+1)/(y+1)) - (x/y);
            pq.push({d,i});
        }
        while(n--){
            int i = pq.top().second;
            pq.pop();
            arr[i][0]++;
            arr[i][1]++;
            double x = arr[i][0];
            double y = arr[i][1];
            double d = ((x+1)/(y+1)) - (x/y);
            pq.push({d,i});
        }
        for(int i = 0; i<arr.size(); i++){
            double x = arr[i][0];
            double y = arr[i][1];
            sum += x/y;
        }
        return sum/arr.size();
    }
};
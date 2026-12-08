class Solution {
public:
    int minimumAverageDifference(vector<int>& arr) {
        vector<long long> suf(arr.size());
        long long sum = 0;
        for(int i = arr.size()-1; i>=0; i--){
            sum += arr[i];
            suf[i] = sum;
        }
        long long rum = 0;
        int count = 1;
        long long res = LLONG_MAX;
        long long a = -1;
        for(int i = 0; i<arr.size(); i++){
            rum += arr[i];
            long long x = rum/count;
            long long y = 0;
            if(i == arr.size()-1){
                 y = 0;
            }
            else{
                 y = (suf[i]-arr[i])/(arr.size()-count);
            }
            long long ans = abs(x-y);
            if(ans < res){
                a = i;
                res = ans;
            }

            count++;
        }
        return a;
    }
};
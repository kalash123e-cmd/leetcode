class Solution {
public:
    int waysToSplitArray(vector<int>& arr) {
        vector<long long> suf(arr.size());
        long long sum = 0;
        for(int i = arr.size()-1; i>=0; i--){
            sum += arr[i];
            suf[i] = sum;
        }
        long long rum = 0;
        int count = 0;
        for(int i = 0; i<arr.size()-1; i++){
            rum += arr[i];
            long long x = suf[i]-arr[i];
            if(rum >= x){
                count++;
            }
        }
        return count;
    }
};
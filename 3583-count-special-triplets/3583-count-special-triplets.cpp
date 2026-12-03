class Solution {
public:
    int specialTriplets(vector<int>& arr) {
        unordered_map<long long, long long> f1;
        unordered_map<long long, long long> f2;
        long long mod = 1000000007LL;

        for(int i = 0; i<arr.size(); i++){
            f1[arr[i]]++;
        }
        long long count = 0;
        for(int i = 0; i<arr.size(); i++){
            f1[arr[i]]--;
            long long target = 1LL * arr[i] * 2;
            if(f1[target] > 0 && f2[target] > 0){
                count += (f1[target] * f2[target]) % mod;
            }
            f2[arr[i]]++;
        }
        return count%mod;
    }
};
class Solution {
public:
    vector<int> findGoodIntegers(int n) {
        unordered_map<int,int> f;
        for(int i = 1; i<=1000; i++){
            int j = i;
            long long sum = (i*i*i) + (j*j*j);
            j++;
            while(sum<=n){
                f[sum]++;
                // j++;
                sum = (i*i*i) + (j*j*j);
                
                j++;
            }
        }
        vector<int> res;
        for(auto i : f){
            if(i.second > 1){
                res.push_back(i.first);
            }
        }
        sort(res.begin(),res.end());
        return res;
    }
};
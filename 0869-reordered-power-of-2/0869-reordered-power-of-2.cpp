class Solution {
public:
    bool reorderedPowerOf2(int n) {
        // vector<long long> f(1000000000);
        string a = to_string(n);
        sort(a.rbegin(),a.rend());
        for(int i = 0; i<30; i++){
            long long x = pow(2,i);
            string s = to_string(x);
            sort(s.rbegin(),s.rend());
            // x = stoi(s);
            // f[x]++;
            if(a == s){
                return true;
            }
        }
        // for(int i = 1; i<=n; i++){

        // }
        return false;
    }
};
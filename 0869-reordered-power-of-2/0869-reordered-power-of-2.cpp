class Solution {
public:
    bool reorderedPowerOf2(int n) {
        string a = to_string(n);
        sort(a.rbegin(),a.rend());
        for(int i = 0; i<30; i++){
            // long long x = pow(2,i);
            string s = to_string((long long)pow(2,i));
            sort(s.rbegin(),s.rend());
            if(a == s){
                return true;
            }
        }
        return false;
    }
};
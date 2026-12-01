class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long xa = a, xb = b, xc = c;
        long long ab = lcm(xa,xb);
        long long bc = lcm(xb,xc);
        long long ca = lcm(xc,xa);
        long long abc = lcm(ab,xc);
        long long i = 1;
        long long ans = 0;
        long long j = 2e9;
        while(i<=j){
            long long mid = i + (j - i)/2;
            long long count = mid/a + mid/b + mid/c - mid/ab -mid/bc - mid/ca + mid/abc;
            if(count >= n){
                ans = mid;
                j = mid-1;
            }
            else{
                i = mid+1;
            }
        }
        return ans;
    }
};
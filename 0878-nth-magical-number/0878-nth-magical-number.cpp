class Solution {
public:
    int nthMagicalNumber(int n, int a, int b) {
        long long xa = a, xb = b;
        long long ab = (lcm(xa,xb)) ;
        long long i = 1;
        long long j = 1e18;
        long long ans = 0;
        while(i<=j){
            long long mid = i + (j - i) / 2;
            long long count = mid/a + mid/b - mid/ab;
            if(count>=n){
                ans = mid;
                j = mid-1;
            }
            else{
                i = mid+1;
            }
        }
        return ans% 1000000007;

    }
};
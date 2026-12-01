class Solution {
public:

    long long countUgly(long long mid, int a, int b, int c) {

        long long ab = 1LL * a / gcd(a, b) * b;
        long long bc = 1LL * b / gcd(b, c) * c;
        long long ac = 1LL * a / gcd(a, c) * c;

        long long abc = ab / gcd(ab, (long long)c) * c;

        return mid/a + mid/b + mid/c- mid/ab - mid/bc - mid/ac + mid/abc;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long low = 1;
        long long high = 2e9;

        while(low < high) {

            long long mid = low + (high-low)/2;

            if(countUgly(mid,a,b,c) >= n) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};
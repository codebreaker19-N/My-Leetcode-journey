class Solution {
public:
    long long limit = 2000000000LL;

    long long getLcm(long long a, long long b) {
        long long g = gcd(a, b);

        if (a / g > limit / b) {
            return limit + 1;
        }

        return (a / g) * b;
    }

    long long countUgly(long long x, long long a, long long b, long long c) {
        long long ab = getLcm(a, b);
        long long bc = getLcm(b, c);
        long long ac = getLcm(a, c);

        long long abc = getLcm(ab, c);

        return x / a + x / b + x / c
             - x / ab - x / bc - x / ac
             + x / abc;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = limit;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            if (countUgly(mid, a, b, c) >= n) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};

class Solution {
public:
    long long lcmCap(long long a, long long b, long long m) {
        long long g = gcd(a, b);
        a /= g;

        if (a > m / b) {
            return m + 1;
        }

        return a * b;
    }

    long long count(long long a, long long b, long long c, long long m) {
        long long ab = lcmCap(a, b, m);
        long long bc = lcmCap(b, c, m);
        long long ac = lcmCap(a, c, m);

        long long abc = lcmCap(ab, c, m);

        return m / a + m / b + m / c
             - m / ab - m / bc - m / ac
             + m / abc;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long l = min({a, b, c});
        long long h = 1LL * n * l;
        long long ans = h;

        while (l <= h) {
            long long mid = l + (h - l) / 2;

            long long cnt = count(a, b, c, mid);

            if (cnt >= n) {
                ans = mid;
                h = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return (int)ans;
    }
};

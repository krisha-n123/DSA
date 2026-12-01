class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1, high = 2e9;

        long long ab = 1LL * a / gcd(a, b) * b;
        long long bc = 1LL * b / gcd(b, c) * c;
        long long ac = 1LL * a / gcd(a, c) * c;

        long long abc = ab / gcd(ab, c) * c;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long count = mid/a + mid/b + mid/c
                            - mid/ab - mid/bc - mid/ac
                            + mid/abc;

            if (count >= n) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }

    long long gcd(long long a, long long b) {
        if (b == 0) return a;
        return gcd(b, a % b);
    }
};
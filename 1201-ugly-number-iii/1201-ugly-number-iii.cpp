class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        // Calculate LCM for all pairs and triplet
        long long lcm_ab = calculateLCM(a, b);
        long long lcm_bc = calculateLCM(b, c);
        long long lcm_ac = calculateLCM(a, c);
        long long lcm_abc = calculateLCM(lcm_ab, c);

        // Feasible function: check if there are at least n ugly numbers <= x
        auto feasible = [&](long long x) {
            long long count = x / a + x / b + x / c
                            - x / lcm_ab - x / lcm_bc - x / lcm_ac
                            + x / lcm_abc;
            return count >= n;
        };

        // Binary search range: [1, 2*10^9]
        long long left = 1;
        long long right = 2000000000LL;
        long long firstTrueIndex = -1;

        // Binary search to find the smallest x where count >= n
        while (left <= right) {
            long long mid = left + (right - left) / 2;

            if (feasible(mid)) {
                firstTrueIndex = mid;
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }

        return firstTrueIndex;
    }

private:
    long long calculateLCM(long long a, long long b) {
        return a * b / calculateGCD(a, b);
    }

    long long calculateGCD(long long a, long long b) {
        return b == 0 ? a : calculateGCD(b, a % b);
    }
};

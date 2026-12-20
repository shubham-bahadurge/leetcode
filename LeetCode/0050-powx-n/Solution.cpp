
class Solution {
public:
    double myPow(double x, int n) {

        long long N = n;

        if (N < 0) {
            N = -N;
        }

        long double ans = 1.0;
        long double base = x;

        while (N > 0) {

            if (N % 2 == 1) {
                ans *= base;
            }

            base *= base;
            N /= 2;
        }

        if (n < 0) {
            ans = 1.0L / ans;
        }

        return (double)ans;
    }
};

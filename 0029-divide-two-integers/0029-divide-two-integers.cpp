class Solution {
public:
    int divide(int dividend, int divisor) {
        // Handle overflow edge case
        if (dividend == INT_MIN && divisor == -1)
            return INT_MAX;

        // Determine sign
        bool negative = (dividend < 0) ^ (divisor < 0);

        // Convert to long to prevent overflow and work with positive numbers
        long long ldividend = abs((long long)dividend);
        long long ldivisor = abs((long long)divisor);
        long long result = 0;

        // Subtract using bit shifting
        while (ldividend >= ldivisor) {
            long long temp = ldivisor, multiple = 1;
            while (ldividend >= (temp << 1)) {
                temp <<= 1;
                multiple <<= 1;
            }
            ldividend -= temp;
            result += multiple;
        }

        return negative ? -result : result;
    }
};



class Solution {
public:
    int divide(int dividend, int divisor) {


        if (dividend == INT_MIN && divisor == -1)
            return INT_MAX;


        bool sign = (dividend < 0) == (divisor < 0);

        
        long long n = llabs((long long)dividend);
        long long d = llabs((long long)divisor);

        long long quotient = 0;

        
        while (n >= d) {

            long long temp = d;
            long long cnt = 1;

            
            while (temp <= n - temp) {
                temp <<= 1;
                cnt <<= 1;
            }

            quotient += cnt;
            n -= temp;
        }


        if (!sign)
            quotient = -quotient;

        return (int)quotient;
    }
};

class Solution {
public:
    bool judgeSquareSum(int c) {
        long long a = 0;
        long long b = 0;
        while (b*b < c)
        {
            b++;
        }
        while (a <= b)
        {
            long long sum = a*a + b*b;
            if (sum == c)
            {
                return true;
            }
            else if (sum < c)
            {
                a++;
            }
            else
            {
                b--;
            }
        }
        return false;
    }
};

class Solution {
public:
    int reverse(int x) {
        if (x == std::numeric_limits<int>::min()) {
            return 0;
        }
        int sign = 1;
        if (x < 0) { sign = -1;}
        int dummy = abs(x);
        int len = 0;
        int sum = 0;
        while (dummy > 0) {
            dummy /= 10;
            len++;
        }
        dummy = abs(x);
        while (len > 0) {
            int digit = (dummy % 10);
            for (int i =1; i < len; i++){
                if (digit != 0) {
                    if ((INT32_MAX / digit) < 10) { return 0; }
                }
                digit *= 10;
            }
            if (std::numeric_limits<int>::max() - sum < digit) {
                return 0;
            }
            sum += digit;
            dummy /= 10;
            len--;
        }
        return sum * sign;
    }
};
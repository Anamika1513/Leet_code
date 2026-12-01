class Solution {
public:
    int reverseNum(int n) {
        int rev = 0;

        while(n > 0) {
            int digit = n % 10;
            rev = rev * 10 + digit;
            n = n / 10;
        }

        return rev;
    }

    bool isSameAfterReversals(int num) {
        int first = reverseNum(num);
        int second = reverseNum(first);

        return num == second;
    }
};

class Solution {
public:
    int addDigits(int num) {

        // Base condition
        if (num < 10) {
            return num;
        }

        int sum = 0;

        // Calculate sum of digits
        while (num > 0) {
            sum += num % 10;
            num /= 10;
        }

        // Recursively add digits again
        return addDigits(sum);
    }
};
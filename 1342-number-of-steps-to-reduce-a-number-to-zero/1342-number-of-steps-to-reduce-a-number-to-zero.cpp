class Solution {
public:
    int numberOfSteps(int num) {

        // Base condition
        if (num == 0) {
            return 0;
        }

        // If even, divide by 2
        if (num % 2 == 0) {
            return 1 + numberOfSteps(num / 2);
        }

        // If odd, subtract 1
        return 1 + numberOfSteps(num - 1);
    }
};
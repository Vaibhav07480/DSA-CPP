class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> s;

        while(true) {
            if(s.find(n) != s.end()) return false;

            s.insert(n);

            int sum = 0;

            while(n > 0) {
                int digit = n % 10;
                sum += digit * digit;
                n /= 10;
            }

            if(sum == 1) return true;

            n = sum;
        }
    }
};
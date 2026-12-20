class Solution {
public:
    bool judgeSquareSum(int c) {
        long lo = 0;
        long hi = sqrt(c);

        while(lo<= hi){
            if(lo*lo + hi*hi == c ) return true;
            else if(lo*lo + hi*hi < c) lo++;
            else hi--;
        }
        return false;
    }
};
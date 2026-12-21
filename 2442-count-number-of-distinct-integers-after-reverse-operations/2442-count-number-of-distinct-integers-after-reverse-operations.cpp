class Solution {

    int reverse(int num){
        int r = 0;
        while(num>0){
            r *=10;
            r += (num%10);
            
            num /= 10;}
            return r;
    }
public:
    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<int> s;
        for(int i = 0 ; i<nums.size();i++){
           int rev = reverse(nums[i]);
            s.insert(nums[i]);
            s.insert(rev);

        }
        return s.size();
    }
};
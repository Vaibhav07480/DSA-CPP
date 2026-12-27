class Solution {
public:
    int rev(int num){
        int r = 0;
        while(num > 0){
            r *= 10;
            r += num%10;
            
            num /= 10;
        }
        return r;
    }
    int countNicePairs(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int ,int> m;
        int count = 0;
        for(int i=0;i<n;i++){
            nums[i] -= rev(nums[i]);
            if(m.find(nums[i]) != m.end()){
                count = count%1000000007;
                count += m[nums[i]];

            }
            m[nums[i]]++;

        }
        return count%1000000007;
    }
};
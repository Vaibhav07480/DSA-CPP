class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s;
        vector<int> ans;
        for(int i = 0;i<nums1.size();i++){
            s.insert(nums1[i]);
        }
        for(int num :nums2){
            if(s.find(num) !=  s.end()){
                ans.push_back(num);
                s.erase(num);
            }
        }
        return ans;
    }
};
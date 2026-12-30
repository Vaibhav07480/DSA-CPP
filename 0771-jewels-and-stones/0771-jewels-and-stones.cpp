class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_map<char,int> m ;
        int count = 0;
        for(int i = 0;i<stones.size();i++){
            m[stones[i]]++;
        }
        for(int i = 0;i<jewels.size();i++){
            char ch = jewels[i];
            if(m.find(ch) != m.end()){
                count += m[ch];
            }
        }
        return count;
    }
};
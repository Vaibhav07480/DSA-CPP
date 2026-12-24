class Solution {
    bool rever(string s){
        string rev = s;
        reverse(rev.begin(),rev.end());
        if(rev == s) return 1;
        else return 0;
    }
    
public:
    bool validPalindrome(string s) {
        if(rever(s)) return true;
        
        int l = 0;
        int r = s.length()-1;
        string temp =s;
        while(l<=r){
            if(s[l]==s[r]){
                l++;
                r--;
            }
            else{
                s.erase(l,1);
                if(rever(s)) return true;
                else{
                    temp.erase(r,1);
                    if(rever(temp)) return true;
                    else return false;
                }
            }
            
        } return 0;
    }
};
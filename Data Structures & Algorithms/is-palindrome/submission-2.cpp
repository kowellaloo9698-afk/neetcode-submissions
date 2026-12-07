class Solution {
public:
    bool isPalindrome(string s) {
        int lf=0;
        int rg=s.size()-1;
        while(lf<rg){
            if(!isalnum(s[lf])){
                lf++;
                continue;
            }
            if(!isalnum(s[rg])){
                rg--;
                continue;
            }
            if(tolower(s[lf])!=tolower(s[rg])){
                return false;
            }
            lf++;
            rg--;
        }
        return true;
    }
};

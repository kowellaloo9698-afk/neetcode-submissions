class Solution {
public:
    bool isPalindrome(string s) {
        int lf=0;
        int rt=s.size()-1;
        while(lf<rt){
            while(lf<rt&&!isalnum(s[lf]))lf++;
            while(lf<rt&&!isalnum(s[rt]))rt--;
            if (tolower(s[lf]) != tolower(s[rt]))return false;
            lf++;
            rt--;
        }
        return true;

    }
};

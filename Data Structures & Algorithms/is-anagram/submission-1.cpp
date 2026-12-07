class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int>mp1;
        int n1=s.size();
        int n2=t.size();
        if(n1!=n2)return false;
        else{
            for(int i=0;i<n1;i++){
                mp1[s[i]]++;
                mp1[t[i]]--;
            }
            for(auto pair:mp1){
                if(pair.second!=0)return false;
            }
            return true;
        }
        

        
    }
};

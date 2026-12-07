class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>freq;
        for(int x:nums){
            freq[x]++;
        }
        vector<pair<int,int>>count;
        for(auto &p:freq){
            count.push_back({p.second,p.first});
        }
        sort(count.begin(),count.end(),greater<pair<int,int>>());
        vector<int>ans;
        for(int i=0;i<k;i++){
            ans.push_back(count[i].second);
        }
        return ans;
    }
};

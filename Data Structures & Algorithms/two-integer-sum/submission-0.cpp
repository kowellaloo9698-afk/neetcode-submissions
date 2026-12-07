class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        int complement;
        for(int x=0;x<nums.size();x++){
            complement=target-nums[x];
            if(mp.find(complement)!=mp.end())return{mp[complement],x};
            mp[nums[x]]=x;
        }
        return {};
    }
};

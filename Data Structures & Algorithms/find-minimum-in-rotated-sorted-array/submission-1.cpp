class Solution {
public:
    int findMin(vector<int> &nums) {
        //using lower bound
        int l=0,r=nums.size()-1;
        while(l<r){//not l<=r because we r not searching for element using index but want narrow down interval to the smallest number
        int m=l+(r-l)/2;
        if(nums[m]<nums[r]){//right side sorted therefore move bound to left
            r=m;//not r=m+1 because m could be the index of the smallest number too
        }else{//left side sorted move left boundary to right
            l=m+1;
        }
        }
        return nums[l];
    }
};

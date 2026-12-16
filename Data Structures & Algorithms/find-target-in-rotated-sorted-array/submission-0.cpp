class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0,r=nums.size()-1;
        while(l<r){//not l<=r because wanna find interval till l=r of smallest index
            int m=l+(r-l)/2;
            if(nums[m]>nums[r])l=m+1;//unsorted in right half
            else r=m; //unsorted in left half, also not r=m-1 because m could be that index
        }
        int pivot=l;
        r=nums.size()-1;
        if(target>=nums[pivot]&&target<=nums[r]){
            int lg=pivot, rg=r;
            while(lg<=rg){
                int mid=lg+(rg-lg)/2;
                if(nums[mid]==target)return mid;
                else if(nums[mid]>target)rg=mid-1;
                else lg=mid+1;
            }
        }else{
            int lg=0,rg=pivot-1;
            while(lg<=rg){
                int mid=lg+(rg-lg)/2;
                if(nums[mid]==target)return mid;
                else if(nums[mid]>target)rg=mid-1;
                else lg=mid+1;
            }
        }
        return -1;
    }
};

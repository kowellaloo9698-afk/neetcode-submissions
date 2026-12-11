class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size();
        int m=matrix[0].size();
        int lf=0;
        int rg=n*m-1;
        while(lf<=rg){
            int mid=lf+(rg-lf)/2;
            int val=matrix[mid/m][mid%m];
            if(target==val)return true;
            else if(target>val)lf=mid+1;
            else rg=mid-1;
        }
        return false;
    }
};

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size();
        int m=matrix[0].size();
        
        for(int i=0;i<n;i++){
            int lf=0,rg=m-1;
            while(lf<=rg){
                int mid=lf+(rg-lf)/2;
                if(matrix[i][mid]==target)return true;
                else if(matrix[i][mid]>target)rg=mid-1;
                else lf=mid+1;
            }

        }
        return false;
    }
};

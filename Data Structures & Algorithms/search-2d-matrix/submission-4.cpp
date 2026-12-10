class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();

        int l=0;
        int r=m-1;
        while(l<r){
            int mid=l+(r-l)/2;
            if(matrix[mid][0]==target) return true;
            if(target<matrix[mid][0]) {
                if(mid!=0) r=mid-1;
                else return false;
            }
            else{
                if(target>matrix[mid][n-1]){
                    if(mid!=m-1) l=mid+1;
                    else return false;
                }
                else{
                    l=r=mid;
                }
            }
        }
        int row=l;
        l=0;
        r=n-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(matrix[row][mid]==target) return true;
            if(target<matrix[row][mid]) r=mid-1;
            else l=mid+1;
        }
        return false;
    }
};

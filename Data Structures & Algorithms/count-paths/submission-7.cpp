class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> currRow(n, 0);
        vector<int> downRow(n, 0);
        downRow[n-1]=1;

        for(int i=0;i<m;i++){
            int next=0;
            for(int j=n-1;j>=0;j--){
                currRow[j]=next+downRow[j];
                next=currRow[j];
            }
            downRow=currRow;
        }
        return currRow[0];
    }
};

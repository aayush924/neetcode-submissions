class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> row(n, 0);
        row[n-1]=1;

        for(int i=0;i<m;i++){
            int next=0;
            for(int j=n-1;j>=0;j--){
                row[j]=next+row[j];
                next=row[j];
            }
            // row=row;
        }
        return row[0];
    }
};

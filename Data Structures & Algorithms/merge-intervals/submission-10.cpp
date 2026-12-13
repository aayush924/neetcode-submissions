class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b){
            if(a[0]==b[0]) return a[1]<b[1];
            return a[0]<b[0];
        });
        int n=intervals.size();
        vector<vector<int>> res;
        int currStart=intervals[0][0];
        int currEnd=intervals[0][1];
        for(int i=0;i<n-1;i++){
            vector<int>& next=intervals[i+1];
            if(currEnd>=next[0]){
                currEnd=max(currEnd, next[1]);
            }
            else{
                res.push_back({currStart, currEnd});
                currStart=next[0];
                currEnd=next[1];
            }
        }
        res.push_back({currStart, currEnd});
        return res;
    }
};

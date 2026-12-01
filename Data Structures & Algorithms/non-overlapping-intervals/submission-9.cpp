class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const vector<int>& a, const vector<int>& b){
            if(a[0]==b[0]){
                return a[1]<b[1];
            }
            return a[0]<b[0];
        });
        int end=intervals[0][1];
        int count=0;
        for(int i=1;i<intervals.size();i++){
            auto& interval=intervals[i];
            if(interval[0]<end){
                count++;
                end=min(end, interval[1]);
            }
            else end=interval[1];
        }
        return count;
    }
};

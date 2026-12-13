class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int n=intervals.size();
        vector<vector<int>> result;
        int currStart=newInterval[0];
        int currEnd=newInterval[1];
        int i=0;
        while(i<n){
            vector<int> interval=intervals[i];
            if(currStart>interval[1]){
                result.push_back(interval);
            }
            else if(currEnd<interval[0]){
                result.push_back({currStart, currEnd});
                while(i<n){
                    result.push_back(intervals[i]);
                    i++;
                }
                return result;
            }
            else{
                if(currStart<=interval[1] && currEnd>=interval[0]){
                    currStart=min(currStart, interval[0]);
                    currEnd=max(currEnd, interval[1]);
                }
            }
            i++;
        }
        result.push_back({currStart, currEnd});
        return result;
    }
};

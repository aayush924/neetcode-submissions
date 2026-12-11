class TimeMap {
    unordered_map<string, vector<pair<int, string>>> timeMap;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        timeMap[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        vector<pair<int, string>>& temp=timeMap[key];
        int l=0, r=temp.size()-1;
        string res="";
        while(l<=r){
            int m=l+(r-l)/2;
            if(temp[m].first<=timestamp){
                res=temp[m].second;
                l=m+1;
            }
            else{
                r=m-1;
            }
        }
        return res;
    }
};

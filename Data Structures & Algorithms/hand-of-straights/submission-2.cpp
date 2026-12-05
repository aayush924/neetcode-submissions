class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        unordered_map<int, int> freq;
        priority_queue<int, vector<int>, greater<>> pq;

        for(int& i:hand){
            if(freq[i]==0) pq.push(i);
            freq[i]++;
        }
        int group=0;
        while(!pq.empty()){
            int num=pq.top();
            for(int i=num;i<num+groupSize;i++){
                if(freq[i]>0){
                    freq[i]--;
                
                    if(freq[i]==0){
                        if(pq.top()==i) pq.pop();
                        else return false;
                    }
                }
                else return false;
            }
            group++;
        }
        return (hand.size()%groupSize==0 && hand.size()/groupSize==group);
    }
};

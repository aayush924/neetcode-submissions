class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size()%groupSize!=0) return false;
        unordered_map<int, int> freq;
        for(int num: hand) freq[num]++;
        int groups=0;
        for(int num:hand){
            if(freq[num]==0) continue;
            int start=num;
            while(freq[start-1]>0){
                start--;
            }
            for(int i=start;i<start+groupSize;i++){
                if(freq[i]>0) freq[i]--;
                else return false;
            }
            groups++;
        }
        return hand.size()/groupSize==groups;
    }
};

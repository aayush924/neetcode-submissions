class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m=s1.size();
        int n=s2.size();
        unordered_map<char, int> chars1;
        for(auto& c: s1){
            chars1[c]++;
        }
        unordered_map<char, int> chars2;
        for(int i=0;i<m;i++){
            chars2[s2[i]]++;
        }
        for(int i=0;i<n-m+1;i++){
            if(chars2==chars1) return true;
            chars2[s2[i]]--;
            if(chars2[s2[i]]==0) chars2.erase(s2[i]);
            chars2[s2[i+m]]++;
        }
        return false;
    }
};

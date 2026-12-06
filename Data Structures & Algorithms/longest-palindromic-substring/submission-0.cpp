class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        if(n==0 || n==1) return s;
        string ans=s.substr(0, 1);
        for(int i=0;i<n-1;i++){
            int l=i-1;
            int r=i+1;
            while(l>=0 && r<=n-1 && s[l]==s[r]){
                if((r-l+1)>ans.size()){
                    ans=s.substr(l, r-l+1);
                }
                l--;
                r++;
                
            }
        }
        for(int i=0;i<n-1;i++){
            int l=i;
            int r=i+1;
            while(l>=0 && r<=n-1 && s[l]==s[r]){
                if((r-l+1)>ans.size()){
                    ans=s.substr(l, r-l+1);
                }
                l--;
                r++;
            }
        }
        return ans;
    }
};

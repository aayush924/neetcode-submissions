class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n=nums.size();
        int l=0, r=n-1;

        while(l<=r){
            int m=l+(r-l)/2;
            int leftN=INT_MIN, rightN=INT_MIN;
            if(m>0) leftN=nums[m-1];
            if(m<n-1) rightN=nums[m+1];
            if(leftN<nums[m] && rightN<nums[m]) return m;
            
            if(leftN>nums[m]) r=m-1;
            else l=m+1;
        }
        return r;
    }
};
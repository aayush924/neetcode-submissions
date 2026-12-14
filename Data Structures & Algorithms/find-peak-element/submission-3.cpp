class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int l=0;
        int r=nums.size()-1;
        if(nums.size()==1) return 0;
        while(l<=r){
            int m=l+(r-l)/2;
            int left=INT_MIN;
            int right=INT_MIN;
            if(m!=0) left=nums[m-1];
            if(m!=nums.size()-1) right=nums[m+1];
            
            if(nums[m]>left && nums[m]>right) return m;
            else if(right>nums[m]) l=m+1;
            else r=m-1;
        }
        return -1;
    }
};
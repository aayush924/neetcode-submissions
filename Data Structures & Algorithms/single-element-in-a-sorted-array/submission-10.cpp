class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n=nums.size();
        int l=0;
        int r=n-1;

        while(l<r){
            int m=(l+r)/2;
            if(m%2==1) m--;
            if(nums[m+1]==nums[m]) { //we havent encountered the single yet and so look tot the right
                l=m+2;
            }
            else{
                if(m!=0 && nums[m-1]!=nums[m]) return nums[m];
                r=m-2;
            }
        }
        return nums[l];
    }
};
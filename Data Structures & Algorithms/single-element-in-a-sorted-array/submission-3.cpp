class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int i=0;
        int n=nums.size();
        if(n==1) return nums[0];
        while(i<n){
            if(nums[i]==nums[i+1]){
                i+=2;
            }
            else {
                i=nums[i];
                break;
            }
        }
        return i;
    }
};
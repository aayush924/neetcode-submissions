class Solution {
    bool recur(vector<int>& nums, int i, int total, vector<vector<int>>& memo){
        if(total==0) return true;
        if(i>=nums.size() || total<0) return false;
        if(memo[i][total]!=-1) return memo[i][total];

        return memo[i][total]=recur(nums, i+1, total-nums[i], memo) || recur(nums, i+1, total, memo);
    }
public:
    bool canPartition(vector<int>& nums) {
        int total=0;
        for(int& num: nums){
            total+=num;
        }
        if(total%2!=0) return false;
        total=total/2;
        sort(nums.begin(), nums.end());
        vector<vector<int>> memo(nums.size(), vector<int>(total+1, -1));
        return recur(nums, 0, total, memo);
    }
};

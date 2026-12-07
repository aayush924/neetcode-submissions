class Solution {
    bool recur(vector<int>& nums, int i, int& total, int sum, vector<vector<int>>& memo){
        if(sum==total-sum) return true;
        if(i>=nums.size()) return false;
        if(memo[i][sum]!=-1) return memo[i][sum];
        bool notTake=recur(nums, i+1, total, sum, memo);
        bool take=recur(nums, i+1, total, sum+nums[i], memo);
        return memo[i][sum]=take||notTake;
    }
public:
    bool canPartition(vector<int>& nums) {
        int total=0;
        for(int& num: nums){
            total+=num;
        }
        vector<vector<int>> memo(nums.size(), vector<int>(total, -1));
        return recur(nums, 0, total, 0, memo);
    }
};

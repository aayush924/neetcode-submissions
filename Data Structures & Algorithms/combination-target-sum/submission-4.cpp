class Solution {
    vector<vector<int>> result;
    void backtrack(vector<int>& nums, int target, int ind, vector<int>& comb){
        if(target==0) {
            result.push_back(comb);
            return;
        }
        if(target<0) return;
        if(ind>=nums.size()) return;
        //take
        comb.push_back(nums[ind]);
        backtrack(nums, target-nums[ind], ind, comb);
        comb.pop_back();
        backtrack(nums, target, ind+1, comb);
        return;
    }
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        vector<int> comb;
        backtrack(nums, target, 0, comb);
        return result;
    }
};

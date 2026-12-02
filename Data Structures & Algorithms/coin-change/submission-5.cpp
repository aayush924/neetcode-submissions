class Solution {
    int dp(vector<int>& coins, int target, int ind, vector<vector<int>>& memo){
        if(target==0) return 0;
        if(ind<0) return 1e9;
        if(memo[ind][target]!=-1) return memo[ind][target];
        int take=INT_MAX;
        if(coins[ind]<=target)take=1+dp(coins, target-coins[ind], ind, memo);
        int notTake=dp(coins, target, ind-1, memo);
        return memo[ind][target]=min(take, notTake);
    }
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<vector<int>> memo(coins.size(), vector<int>(amount+1, -1));
        int ans= dp(coins, amount, coins.size()-1, memo);
        return(ans==1e9)? -1: ans;
        
    }
};

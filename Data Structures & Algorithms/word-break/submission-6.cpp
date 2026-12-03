class Solution {
    bool dfs(string& s, vector<string>& wordDict, int ind, vector<int>& memo){
        if(ind>=s.size()) return true;
        if(memo[ind]!=-1) return memo[ind];
        for(auto& word: wordDict){
            if(word.size()<=s.size()-ind){
                if(s.substr(ind, word.size())==word && dfs(s, wordDict, ind+word.size(), memo)) return memo[ind]=true;
            }
        }
        return memo[ind]=false;
    }
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<int> memo(s.size(), -1);
        return dfs(s, wordDict, 0, memo);
    }
};

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> remainder;
        vector<int> result;
        for(int i=0;i<nums.size();i++){
            auto it=remainder.find(nums[i]);
            if(it!=remainder.end()){
                return result={it->second, i};
                break;
            }
            remainder[target-nums[i]]=i;
        }
        return result;
    }
};

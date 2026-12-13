class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> count;

        for(int& num: nums){
            if(count[num]!=0){
                count[num]++;
            }
            else{
                if(count.size()==2){
                    for(auto& [key, value]: count){
                        value--;
                        if(value==0) count.erase(key);
                    }
                }
            }
        }
        vector<int> result;
        for(auto& [key, value]: count){
            int freq=0;
            for(int& num: nums){
                if(num==key) freq++;
            }
            if(freq>nums.size()/3) result.push_back(key);
        }
        return result;
    }
};
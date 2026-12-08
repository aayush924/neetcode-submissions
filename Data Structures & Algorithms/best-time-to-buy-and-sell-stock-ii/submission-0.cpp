class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy=INT_MAX;
        int sell=INT_MIN;
        int profit=0;
        for(int i=0;i<prices.size();i++){
            if(prices[i]<=buy){
                if(sell<=buy){
                    buy=prices[i];
                }
                else{
                    profit+=(sell-buy);
                    buy=prices[i];
                    sell=INT_MIN;
                }
            }
            else {
                if(prices[i]>=sell){
                    sell=prices[i];
                }
                else{
                    profit+=(sell-buy);
                    buy=prices[i];
                    sell=INT_MIN;
                }
            }
        }
        if(sell>buy) profit+=(sell-buy);
        return profit;
    }
};
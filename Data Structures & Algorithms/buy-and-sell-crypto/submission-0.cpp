class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int minPrice = INT_MAX;
        for(int todayPrice : prices){
            if(minPrice < todayPrice){
                profit = max(profit, todayPrice - minPrice);
            } else {
                minPrice = todayPrice;
            }
        }
        return profit;        
    }
};

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;

        int wS = 0;
        int wE = 1;

        while ( wE < prices.size() ){
            int currentProfit = prices[wE] - prices[wS];

            // update window and profit max
            if(currentProfit < 0){
                wS = wE;   
            } else {
                profit = max(profit, currentProfit);
            }
            wE++;
        }


        return profit;
    }
};

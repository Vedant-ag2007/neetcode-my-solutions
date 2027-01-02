class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxprof=0;
        int minprice = prices[0];
        for(int i=0 ; i<prices.size(); i++){
            int profit = prices[i]-minprice;
            maxprof = max(profit,maxprof);
            minprice = min(minprice, prices[i]);
        }
        return maxprof;
    }
};

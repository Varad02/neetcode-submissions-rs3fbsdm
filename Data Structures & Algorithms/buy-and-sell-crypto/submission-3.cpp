class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0, minBuy = prices[0];
        for (int p: prices) {
            maxProfit = max(maxProfit, p - minBuy);
            minBuy = min(minBuy, p);
        }
        return maxProfit;
    }
};

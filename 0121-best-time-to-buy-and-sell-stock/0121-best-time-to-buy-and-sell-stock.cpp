class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_price = 10000;
        int max_price = 0;
        int profit = 0;
        int idx = 0;
        for (auto price : prices) {
            if (price < min_price) {
                min_price = price;
                max_price = 0;
            }
            max_price = max(price, max_price);
            if (idx>0) {
                profit = max(profit, max_price - min_price);
            }
            idx ++;
        }
        return profit;
    }
};
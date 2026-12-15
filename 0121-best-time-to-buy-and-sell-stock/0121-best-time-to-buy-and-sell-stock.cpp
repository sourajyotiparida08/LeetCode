class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int min_buy = INT_MAX, max_prof = INT_MIN; 
        for(int i=0; i<n; i++){
            if(prices[i] < min_buy) min_buy = prices[i];
            int profit = prices[i] - min_buy;
            max_prof = max(profit, max_prof);
        }
        return max_prof;
    }
};
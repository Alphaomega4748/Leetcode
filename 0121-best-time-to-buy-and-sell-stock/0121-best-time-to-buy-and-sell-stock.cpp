class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int minPrices = prices[0];
        int ans = 0;

        for( int i =0; i<n; i++){
            ans = max(ans, prices[i] - minPrices);
            minPrices = min(minPrices, prices[i]);
        }

        return ans;
    }
};
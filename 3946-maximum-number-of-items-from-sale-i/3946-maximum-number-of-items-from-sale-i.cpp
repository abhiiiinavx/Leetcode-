class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        vector<int> freq(1501, 0), gain(1501, 0);
        int minPrice = INT_MAX;

        for (auto& item : items) {
            freq[item[0]]++;
            minPrice = min(minPrice, item[1]);
        }

        for (int f = 1; f <= 1500; f++) {
            for (int j = f; j <= 1500; j += f) {
                gain[f] += freq[j];
            }
        }

        vector<int> dp(budget + 1, 0);

        for (auto& item : items) {
            int factor = item[0];
            int price = item[1];

            for (int b = budget; b >= price; b--) {
                dp[b] = max(dp[b], dp[b - price] + gain[factor]);
            }
        }

        for (int b = minPrice; b <= budget; b++) {
            dp[b] = max(dp[b], dp[b - minPrice] + 1);
        }

        return dp[budget];
    }
};
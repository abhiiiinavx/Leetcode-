class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> freq(n + 1, 0), gain(n + 1, 0);
        int minPrice = INT_MAX;

        for (auto& item : items) {
            freq[item[0]]++;
            minPrice = min(minPrice, item[1]);
        }

        for (int f = 1; f <= n; f++) {
            for (int j = f; j <= n; j += f) {
                gain[f] += freq[j];
            }
        }

        sort(items.begin(), items.end(),
             [](const auto& a, const auto& b) {
                 return a[1] < b[1];
             });

        long long remaining = budget;
        long long ans = remaining / minPrice;
        long long count = 0;

        for (auto& item : items) {
            long long price = item[1];

            if (price >= 2LL * minPrice)
                break;

            long long copies = min(
                (long long)gain[item[0]] - 1,
                remaining / price
            );

            count += 2 * copies;
            remaining -= copies * price;

            ans = max(ans, count + remaining / minPrice);
        }

        return ans;
    }
};
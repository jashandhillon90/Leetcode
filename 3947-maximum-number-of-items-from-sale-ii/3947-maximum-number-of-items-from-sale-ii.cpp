class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> freq(n + 1, 0);

        for (auto& item : items) {
            freq[item[0]]++;
        }

        vector<int> gain(n + 1, 0);

        for (int f = 1; f <= n; f++) {
            for (int j = f; j <= n; j += f) {
                gain[f] += freq[j];
            }
            gain[f]--;
        }

        sort(items.begin(), items.end(), [](auto& a, auto& b) {
            return a[1] < b[1];
        });

        long long ans = 0;
        long long rem = budget;
        int minPrice = items[0][1];

        for (auto& item : items) {
            int factor = item[0];
            int price = item[1];

            if (price > 2 * minPrice) break;

            long long take = min(1LL * gain[factor], rem / price);

            ans += take * 2;
            rem -= take * price;
        }

        ans += rem / minPrice;

        return (int)ans;
    }
};
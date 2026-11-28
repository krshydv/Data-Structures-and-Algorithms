class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        int maxFactor = 0;
        int minPrice = INT_MAX;

        for (auto &item : items) {
            maxFactor = max(maxFactor, item[0]);
            minPrice = min(minPrice, item[1]);
        }

        vector<int> freq(maxFactor + 1);

        for (auto &item : items) {
            freq[item[0]]++;
        }

        for (int f = 1; f <= maxFactor; f++) {
            for (int x = 2 * f; x <= maxFactor; x += f) {
                freq[f] += freq[x];
            }
        }

        vector<pair<int, int>> bonus;

        for (auto &item : items) {
            int factor = item[0];
            int price = item[1];
            int gain = freq[factor] - 1;

            if (gain > 0 && price < 2 * minPrice) {
                bonus.push_back({price, gain});
            }
        }

        sort(bonus.begin(), bonus.end());

        long long ans = 0;
        long long remaining = budget;

        for (auto &[price, gain] : bonus) {
            if (remaining < price)
                break;

            long long take = min<long long>(gain, remaining / price);

            ans += 2 * take;
            remaining -= take * price;
        }

        ans += remaining / minPrice;

        return ans;
    }
};
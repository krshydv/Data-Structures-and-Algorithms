class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> ps(n + 1, 0);
        vector<long long> pc(n + 1, 0);

        for (int i = 0; i < n; i++) {
            ps[i + 1] = ps[i] + nums[i];
            pc[i + 1] = pc[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                long long current =
                    dp[j]
                    + ps[i] * (pc[i] - pc[j])
                    + 1LL * k * (pc[n] - pc[j]);

                dp[i] = min(dp[i], current);
            }
        }

        return dp[n];
    }
};
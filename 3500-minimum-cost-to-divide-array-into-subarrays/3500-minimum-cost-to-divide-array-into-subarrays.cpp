class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> pre(n + 1, 0), c(n + 1, 0);
        for (int i = 0; i < n; i++) {
            pre[i + 1] = pre[i] + nums[i];
            c[i + 1] = c[i] + cost[i];
        }

        const long long INF = LLONG_MAX / 4;
        vector<long long> dp(n + 1, INF);
        dp[n] = 0;

        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {
                long long cur = (pre[j + 1] + k) * (c[j + 1] - c[i])
                              + k * (c[n] - c[j + 1]);
                dp[i] = min(dp[i], cur + dp[j + 1]);
            }
        }
        return dp[0];
    }
};
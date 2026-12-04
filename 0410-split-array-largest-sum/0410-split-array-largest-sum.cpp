class Solution {
public:
    long long dp[1001][51];

    long long solve(int i, int k, vector<int>& nums) {
        // Base case: 0 cuts left means take the entire remaining suffix
        if (k == 0) {
            long long sum = 0;
            for (int j = i; j < nums.size(); j++) {
                sum += nums[j];
            }
            return sum;
        }

        // Return cached result if already computed
        if (dp[i][k] != -1) {
            return dp[i][k];
        }

        long long c = 0;
        long long ans = LLONG_MAX;

        // Leave at least k elements after j so each remaining partition is non-empty
        for (int j = i; j < (int)nums.size() - k; j++) {
            c += nums[j];
            // Largest sum for this split is max(current_subarray, best_of_remaining)
            long long worst_in_split = max(c, solve(j + 1, k - 1, nums));
            ans = min(ans, worst_in_split);
        }

        return dp[i][k] = ans;
    }

    int splitArray(vector<int>& nums, int k) {
        memset(dp, -1, sizeof(dp));
        // k subarrays requires k - 1 cuts
        return (int)solve(0, k - 1, nums);
    }
};
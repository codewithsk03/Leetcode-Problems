
class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        vector<int> pre(n, 0);

        // Store prerequisites of every node
        for (auto& e : edges) {
            int u = e[0];
            int v = e[1];

            pre[v] |= (1 << u);
        }

        int total = 1 << n;

        vector<int> dp(total, -1);

        dp[0] = 0;

        // Try every possible processed-node set
        for (int mask = 0; mask < total; mask++) {

            if (dp[mask] == -1)
                continue;

            int position = __builtin_popcount(mask) + 1;

            // Try selecting every unprocessed node
            for (int i = 0; i < n; i++) {

                // Skip already processed nodes
                if (mask & (1 << i))
                    continue;

                // Check whether all prerequisites are processed
                if ((mask & pre[i]) == pre[i]) {

                    int newMask = mask | (1 << i);

                    int profit = dp[mask] + score[i] * position;

                    dp[newMask] = max(dp[newMask], profit);
                }
            }
        }

        return dp[total - 1];
    }
};
